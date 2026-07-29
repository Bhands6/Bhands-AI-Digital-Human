// Georgy Treshchev 2025.

#include "RuntimeTTSEditorModule.h"

#include "AssetToolsModule.h"
#include "AudioDevice.h"
#include "FileHelpers.h"
#include "GameProjectGenerationModule.h"
#include "ISettingsModule.h"
#include "ObjectTools.h"
#include "RuntimeTTSModel.h"
#include "RuntimeTTSModelFactory.h"
#include "RuntimeTextToSpeechSettingsDetails.h"
#include "RuntimeTTSLibrary.h"
#include "RuntimeTTSSettings.h"
#include "Settings/ProjectPackagingSettings.h"
#include "RuntimeTTSModule.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "Components/AudioComponent.h"
#include "DSP/FloatArrayMath.h"
#include "Engine/AssetManager.h"
#include "Interfaces/IPluginManager.h"
#include "Interfaces/IProjectManager.h"
#include "Sound/SampleBufferIO.h"
#include "Sound/SoundWaveProcedural.h"
#include "Misc/MessageDialog.h"
#include "HAL/PlatformMisc.h"
#include "Misc/EngineVersionComparison.h"

#ifdef LOCTEXT_NAMESPACE
#undef LOCTEXT_NAMESPACE
#endif

#define LOCTEXT_NAMESPACE "FRuntimeTTSEditorModule"

static FString NNERuntimeORTString(TEXT("NNERuntimeORT"));

void FRuntimeTTSEditorModule::StartupModule()
{
	// Check if the conflicting plugin is enabled
	if (IsConflictingPluginEnabled())
	{
		FAssetRegistryModule& AssetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>(AssetRegistryConstants::ModuleName);
		IAssetRegistry& AssetRegistry = AssetRegistryModule.Get();
		AssetRegistry.OnFilesLoaded().AddLambda([this]()
		{
			ShowPluginConflictModal();
		});
	}
	
	// Register settings detail panel customization
	FPropertyEditorModule& PropertyModule = FModuleManager::LoadModuleChecked<FPropertyEditorModule>("PropertyEditor");
	PropertyModule.RegisterCustomClassLayout(
		URuntimeTTSSettings::StaticClass()->GetFName(),
		FOnGetDetailCustomizationInstance::CreateStatic(&FRuntimeTextToSpeechSettingsDetails::MakeInstance)
	);

	PropertyModule.NotifyCustomizationModuleChanged();

	if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
	{
		SettingsModule->RegisterSettings(
			"Project", "Plugins", "Runtime Text To Speech", LOCTEXT("EditorSettingsName", "Runtime Text To Speech"),
			LOCTEXT("EditorSettingsDescription", "Configure the Runtime Text To Speech plugin"),
			GetMutableDefault<URuntimeTTSSettings>());
	}

	UpdatePackagingSettings();
}

void FRuntimeTTSEditorModule::ShutdownModule()
{
	// Cancel any ongoing synthesis
	if (TextToSpeechInstance.IsValid())
	{
		TextToSpeechInstance->CancelSpeechSynthesis();
		TextToSpeechInstance.Reset();
	}
    
	// Stop any playing audio
	if (GEditor)
	{
		GEditor->ResetPreviewAudioComponent();
	}
    
	// Cancel any ongoing downloads
	for (auto& Task : DownloadTasks)
	{
		if (Task.Downloader.IsValid())
		{
			Task.Downloader->CancelDownload();
		}
	}
	DownloadTasks.Empty();
}

bool FRuntimeTTSEditorModule::IsConflictingPluginEnabled()
{
	TSharedPtr<IPlugin> ConflictingPlugin = IPluginManager::Get().FindPlugin(NNERuntimeORTString);
	return ConflictingPlugin.IsValid() && ConflictingPlugin->IsEnabled();
}

void FRuntimeTTSEditorModule::ShowPluginConflictModal()
{
	const FText Title = LOCTEXT("PluginConflictTitle", "Plugin Conflict Detected");
	const FText Message = LOCTEXT("PluginConflictMessage", 
		"NNERuntimeORT plugin conflicts with RuntimeTextToSpeech. It needs to be disabled for RuntimeTextToSpeech to work correctly. Would you like to disable it and restart the editor?");

	const EAppReturnType::Type ModalResult = FMessageDialog::Open(
		EAppMsgType::YesNo,
		EAppReturnType::No,
		Message,
#if UE_VERSION_OLDER_THAN(5, 3, 0)
		&Title
#else
		Title
#endif
		);

	if (ModalResult == EAppReturnType::Yes)
	{
		DisableConflictingPluginAndRestart();
	}
}

void FRuntimeTTSEditorModule::FindPluginDependencies(const FString& PluginName, TSet<FString>& Dependencies, const TMap<FString, IPlugin*>& NameToPlugin)
{
	IPlugin* const* Plugin = NameToPlugin.Find(PluginName);
	if (Plugin != nullptr)
	{
		for (const FPluginReferenceDescriptor& Dependency : (*Plugin)->GetDescriptor().Plugins)
		{
			if (Dependency.bEnabled && !Dependencies.Contains(Dependency.Name))
			{
				Dependencies.Add(Dependency.Name);
				FindPluginDependencies(Dependency.Name, Dependencies, NameToPlugin);
			}
		}
	}
}

void FRuntimeTTSEditorModule::DisableConflictingPluginAndRestart()
{
	const FString ConflictingPluginName = NNERuntimeORTString;
    
	// Get all enabled plugins and build name to plugin map for dependency check
	TArray<TSharedRef<IPlugin>> EnabledPlugins = IPluginManager::Get().GetEnabledPlugins();
	TMap<FString, IPlugin*> NameToPlugin;
	for (TSharedRef<IPlugin>& EnabledPlugin : EnabledPlugins)
	{
		NameToPlugin.FindOrAdd(EnabledPlugin->GetName()) = &(EnabledPlugin.Get());
	}

	// Find and collect all dependent plugins
	TArray<FString> PluginsToDisable;
	PluginsToDisable.Add(ConflictingPluginName);

	for (TSharedRef<IPlugin>& EnabledPlugin : EnabledPlugins)
	{
		FString EnabledPluginName = EnabledPlugin->GetName();
		TSet<FString> Dependencies;
		FindPluginDependencies(EnabledPluginName, Dependencies, NameToPlugin);

		if (Dependencies.Contains(ConflictingPluginName))
		{
			PluginsToDisable.AddUnique(EnabledPluginName);
		}
	}

	// Disable all collected plugins (main plugin and its dependents)
	bool bSuccess = true;
	FText FailMessage;
    
	for (const FString& PluginToDisable : PluginsToDisable)
	{
		if (!IProjectManager::Get().SetPluginEnabled(PluginToDisable, false, FailMessage))
		{
			bSuccess = false;
			break;
		}
	}

	// Save changes if successful
	if (bSuccess && IProjectManager::Get().IsCurrentProjectDirty())
	{
		FGameProjectGenerationModule::Get().TryMakeProjectFileWriteable(FPaths::GetProjectFilePath());
		bSuccess = IProjectManager::Get().SaveCurrentProjectToDisk(FailMessage);
	}

	if (!bSuccess)
	{
		FMessageDialog::Open(EAppMsgType::Ok, FailMessage);
		return;
	}

	// Request editor restart
	FUnrealEdMisc::Get().RestartEditor(false);
}

bool FRuntimeTTSEditorModule::UpdatePackagingSettings() const
{
	const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
	if (!RuntimeTextToSpeechModulePtr)
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
		return false;
	}

	UProjectPackagingSettings* PackagingSettings = GetMutableDefault<UProjectPackagingSettings>();
	if (!PackagingSettings)
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the packaging settings"));
		return false;
	}

	const TArray<FString> PathsToAdd = { 
		RuntimeTextToSpeechModulePtr->GetLanguageDataPackagePath(),
		RuntimeTextToSpeechModulePtr->GetVoiceModelPackagePath() 
	};

	auto AddPathIfNotPresent = [&PackagingSettings](const FString& NewPath)
	{
		const bool bIsAlreadyInPath = PackagingSettings->DirectoriesToAlwaysCook.ContainsByPredicate([&NewPath](const FDirectoryPath& DirPath)
		{
			return FPaths::IsSamePath(DirPath.Path, NewPath);
		});

		if (!bIsAlreadyInPath)
		{
			FDirectoryPath DirPath;
			DirPath.Path = NewPath;
			PackagingSettings->DirectoriesToAlwaysCook.Add(DirPath);
		}
	};

	for (const FString& Path : PathsToAdd)
	{
		AddPathIfNotPresent(Path);
	}

	// If bCookMapsOnly is true, the voice models and language data will not be staged
	PackagingSettings->bCookMapsOnly = false;

#if UE_VERSION_OLDER_THAN(5, 0, 0)
	PackagingSettings->UpdateDefaultConfigFile();
#else
	PackagingSettings->TryUpdateDefaultConfigFile();
#endif

	return true;
}

bool FRuntimeTTSEditorModule::IsVoiceModelPresent(const FTTSVoiceMetadata& Metadata) const
{
	FString AbsoluteAssetPath;
	if (!GetVoiceModelAssetAbsolutePath(Metadata, AbsoluteAssetPath))
	{
		return false;
	}

	IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
	if (!PlatformFile.FileExists(*AbsoluteAssetPath))
	{
		return false;
	}

	return true;
}

bool FRuntimeTTSEditorModule::GetVoiceModelAssetAbsolutePath(const FTTSVoiceMetadata& Metadata, FString& OutAbsolutePath) const
{
	const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
	if (!RuntimeTextToSpeechModulePtr)
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
		return false;
	}

	const FString AssetPath = FPaths::ChangeExtension(RuntimeTextToSpeechModulePtr->GetVoiceModelAssetPath(Metadata), TEXT(""));
	OutAbsolutePath = FPaths::ConvertRelativePathToFull(FPackageName::LongPackageNameToFilename(*AssetPath, TEXT(".uasset")));
	return true;
}

bool FRuntimeTTSEditorModule::IsKokoroOnnxVoiceModelPresent() const
{
	FString AbsoluteAssetPath;
	if (!GetKokoroOnnxVoiceModelAssetAbsolutePath(AbsoluteAssetPath))
	{
		return false;
	}

	IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
	if (!PlatformFile.FileExists(*AbsoluteAssetPath))
	{
		return false;
	}

	return true;
}

bool FRuntimeTTSEditorModule::GetKokoroOnnxVoiceModelAssetAbsolutePath(FString& OutAbsolutePath) const
{
	const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
	if (!RuntimeTextToSpeechModulePtr)
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
		return false;
	}

	const FString AssetPath = FPaths::ChangeExtension(RuntimeTextToSpeechModulePtr->GetKokoroOnnxVoiceModelAssetPath(), TEXT(""));
	OutAbsolutePath = FPaths::ConvertRelativePathToFull(FPackageName::LongPackageNameToFilename(*AssetPath, TEXT(".uasset")));
	return true;
}

void FRuntimeTTSEditorModule::DownloadModel(const FTTSVoiceMetadata& Metadata)
{
	const UProjectPackagingSettings* PackagingSettings = GetDefault<UProjectPackagingSettings>();
	if (!PackagingSettings)
	{
		OnModelOperationFailed.Broadcast(Metadata, LOCTEXT("PackagingSettingsMissing", "The project packaging settings are missing"));
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the project packaging settings"));
		return;
	}

	if (IsVoiceModelPresent(Metadata))
	{
		OnModelOperationFailed.Broadcast(Metadata, LOCTEXT("ModelAlreadyPresent", "The voice model is already present"));
		UE_LOG(LogEditorRuntimeTTS, Log, TEXT("The voice model for %s, %s, %s is already present"), *Metadata.LanguageName, *Metadata.VoiceName, *Metadata.Quality.QualityName);
		return;
	}

	FTTSDownloadModelTask Task = FTTSDownloadModelTask(Metadata, MakeShared<FRuntimeTTSModelDownloader>());
	if (DownloadTasks.Contains(Task))
	{
		OnModelOperationFailed.Broadcast(Metadata, LOCTEXT("DownloadTaskAlreadyPresent", "The download task is already present"));
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("The download task for %s, %s, %s is already present"), *Metadata.LanguageName, *Metadata.VoiceName, *Metadata.Quality.QualityName);
		return;
	}

	DownloadTasks.Add(Task);
	
	Task.Downloader->DownloadModel(Metadata.Quality.ModelURL, Metadata.Quality.ConfigURL, [this, Task](const FRuntimeTTSModelDownloader::FTTSDownloadProgress& Progress)
	{
		const float ProgressValue = Progress.TotalBytes > 0 ? static_cast<float>(Progress.BytesReceived) / Progress.TotalBytes : 0.0f;
		OnModelDownloadProgress.Broadcast(Task.Metadata, ProgressValue);
	}).Next([this, Task](TTuple<TArray<uint8>, FString> ModelData)
	{
		DownloadTasks.Remove(Task);

		if (Task.Downloader->IsCanceled())
		{
			OnModelDownloadCanceled.Broadcast(Task.Metadata);
			return;
		}

		const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
		if (!RuntimeTextToSpeechModulePtr)
		{
			OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("ModuleMissing", "The RuntimeTextToSpeech module is missing"));
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
			return;
		}

		if (ModelData.Key.Num() <= 0)
		{
			OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("ModelDownloadFailed", "The voice model download failed"));
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("The voice model download for %s, %s, %s failed"), *Task.Metadata.LanguageName, *Task.Metadata.VoiceName, *Task.Metadata.Quality.QualityName);
			return;
		}

		if (ModelData.Value.IsEmpty())
		{
			OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("ConfigDownloadFailed", "The voice model config download failed"));
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("The voice model config download for %s, %s, %s failed"), *Task.Metadata.LanguageName, *Task.Metadata.VoiceName, *Task.Metadata.Quality.QualityName);
			return;
		}

		IAssetTools& AssetTools = FModuleManager::GetModuleChecked<FAssetToolsModule>("AssetTools").Get();
		URuntimeTTSModelFactory* Factory = NewObject<URuntimeTTSModelFactory>();
		{
			Factory->VoiceModelBulkData.Lock(LOCK_READ_WRITE);
			void* DataPtr = Factory->VoiceModelBulkData.Realloc(ModelData.Key.Num());
			FMemory::Memcpy(DataPtr, ModelData.Key.GetData(), ModelData.Key.Num());
			Factory->VoiceModelBulkData.Unlock();
		}
		Factory->VoiceModelConfig = MoveTemp(ModelData.Value);
		Factory->VoiceModelMetadata = Task.Metadata;

		FString AssetName = RuntimeTextToSpeechModulePtr->GetVoiceModelAssetName(Task.Metadata);
		FString PackagePath = RuntimeTextToSpeechModulePtr->GetVoiceModelPackagePath();
		FString AssetPath = RuntimeTextToSpeechModulePtr->GetVoiceModelAssetPath(Task.Metadata);

		UObject* VoiceModelAsset = AssetTools.CreateAsset(AssetName, PackagePath, URuntimeTTSModel::StaticClass(), Factory);
		if (!VoiceModelAsset)
		{
			OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("VoiceModelCreationFailed", "The voice model download succeeded, but the voice model asset could not be created"));
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot create voice model asset"));
			return;
		}

		UPackage* VoiceModelPackage = VoiceModelAsset->GetOutermost();
		if (!VoiceModelPackage)
		{
			OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("VoiceModelCreationFailed", "The voice model download succeeded, but the voice model package could not be retrieved"));
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get voice model package"));
			return;
		}

		FEditorFileUtils::EPromptReturnCode Result = [VoiceModelPackage]()
		{
			TArray<UPackage*> PackagesToSave;
			PackagesToSave.Add(VoiceModelPackage);

			constexpr bool bCheckDirty = true;
			constexpr bool bPromptToSave = false;
			return FEditorFileUtils::PromptForCheckoutAndSave(PackagesToSave, bCheckDirty, bPromptToSave);
		}();

		if (Result != FEditorFileUtils::PR_Success)
		{
			OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("VoiceModelSaveFailed", "The voice model download succeeded, but the voice model asset could not be saved"));
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot save voice model asset, error code: %d"), Result);
			return;
		}
		
		// It means that we are using Kokoro approach
		if (Task.Metadata.Quality.CustomLanguageCode.IsSet() && !IsKokoroOnnxVoiceModelPresent())
		{
			DownloadTasks.Add(Task);

			Task.Downloader->DownloadFile(GetKokoroOnnxModelURL(), [this, Task](const FRuntimeTTSModelDownloader::FTTSDownloadProgress& Progress)
			{
				const float ProgressValue = Progress.TotalBytes > 0 ? static_cast<float>(Progress.BytesReceived) / Progress.TotalBytes : 0.0f;
				OnModelDownloadProgress.Broadcast(Task.Metadata, ProgressValue);
			}).Next([this, Task](TArray<uint8> KokoroOnnxModelData)
			{
				DownloadTasks.Remove(Task);

				if (Task.Downloader->IsCanceled())
				{
					// TODO: Handle deletion of the previously downloaded Koroko style file (.bin) as well
					OnModelDownloadCanceled.Broadcast(Task.Metadata);
					return;
				}

				const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
				if (!RuntimeTextToSpeechModulePtr)
				{
					OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("ModuleMissing", "The RuntimeTextToSpeech module is missing"));
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
					return;
				}

				if (KokoroOnnxModelData.Num() <= 0)
				{
					OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("KokoroOnnxModelDownloadFailed", "The Kokoro Onnx model download failed"));
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("The Kokoro Onnx voice model download for %s, %s, %s failed"), *Task.Metadata.LanguageName, *Task.Metadata.VoiceName, *Task.Metadata.Quality.QualityName);
					return;
				}

				IAssetTools& AssetTools = FModuleManager::GetModuleChecked<FAssetToolsModule>("AssetTools").Get();
				URuntimeTTSModelFactory* Factory = NewObject<URuntimeTTSModelFactory>();
				{
					Factory->VoiceModelBulkData.Lock(LOCK_READ_WRITE);
					void* DataPtr = Factory->VoiceModelBulkData.Realloc(KokoroOnnxModelData.Num());
					FMemory::Memcpy(DataPtr, KokoroOnnxModelData.GetData(), KokoroOnnxModelData.Num());
					Factory->VoiceModelBulkData.Unlock();
				}

				FString KokoroOnnxAssetName = RuntimeTextToSpeechModulePtr->GetKokoroOnnxVoiceModelAssetName();
				FString KokoroOnnxPackagePath = RuntimeTextToSpeechModulePtr->GetKokoroOnnxVoiceModelPackagePath();
				FString KokoroOnnxAssetPath = RuntimeTextToSpeechModulePtr->GetKokoroOnnxVoiceModelAssetPath();

				UObject* VoiceModelAsset = AssetTools.CreateAsset(KokoroOnnxAssetName, KokoroOnnxPackagePath, URuntimeTTSModel::StaticClass(), Factory);
				if (!VoiceModelAsset)
				{
					OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("KokoroOnnxVoiceModelCreationFailed", "The Kokoro Onnx voice model download succeeded, but the voice model asset could not be created"));
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot create Kokoro Onnx voice model asset"));
					return;
				}

				UPackage* VoiceModelPackage = VoiceModelAsset->GetOutermost();
				if (!VoiceModelPackage)
				{
					OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("KokoroOnnxVoiceModelCreationFailed", "The Kokoro Onnx voice model download succeeded, but the voice model package could not be retrieved"));
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get Kokoro Onnx voice model package"));
					return;
				}

				FEditorFileUtils::EPromptReturnCode Result = [VoiceModelPackage]()
				{
					TArray<UPackage*> PackagesToSave;
					PackagesToSave.Add(VoiceModelPackage);

					constexpr bool bCheckDirty = true;
					constexpr bool bPromptToSave = false;
					return FEditorFileUtils::PromptForCheckoutAndSave(PackagesToSave, bCheckDirty, bPromptToSave);
				}();

				if (Result != FEditorFileUtils::PR_Success)
				{
					OnModelOperationFailed.Broadcast(Task.Metadata, LOCTEXT("KokoroOnnxVoiceModelSaveFailed", "The Kokoro Onnx voice model download succeeded, but the voice model asset could not be saved"));
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot save Kokoro Onnx voice model asset, error code: %d"), Result);
					return;
				}

				OnModelDownloadComplete.Broadcast(Task.Metadata);
				UE_LOG(LogEditorRuntimeTTS, Log, TEXT("The voice model for %s, %s, %s has been downloaded"), *Task.Metadata.LanguageName, *Task.Metadata.VoiceName, *Task.Metadata.Quality.QualityName);
			});
		}
		else
		{
			OnModelDownloadComplete.Broadcast(Task.Metadata);
			UE_LOG(LogEditorRuntimeTTS, Log, TEXT("The voice model for %s, %s, %s has been downloaded"), *Task.Metadata.LanguageName, *Task.Metadata.VoiceName, *Task.Metadata.Quality.QualityName);
		}
	});
}

FString FRuntimeTTSEditorModule::GetKokoroOnnxModelURL() const
{
	return TEXT("https://github.com/thewh1teagle/kokoro-onnx/releases/download/model-files-v1.0/kokoro-v1.0.onnx");
}

void FRuntimeTTSEditorModule::CancelDownloadModel(const FTTSVoiceMetadata& Metadata)
{
	if (FTTSDownloadModelTask* Task = DownloadTasks.FindByHash(GetTypeHash(Metadata), Metadata))
	{
		Task->Downloader->CancelDownload();
	}
}

bool FRuntimeTTSEditorModule::CheckActiveDownload(const FTTSVoiceMetadata& Metadata)
{
	if (DownloadTasks.FindByHash(GetTypeHash(Metadata), Metadata))
	{
		return true;
	}
	return false;
}

namespace RuntimeTTSEditorHelper
{
	void DeleteAssetAndFile(const FString& AssetName, const FString& FullPackagePath, const FString& AbsoluteAssetPath)
	{
		// Delete the asset from memory
		if (UPackage* Package = FindObject<UPackage>(nullptr, *FullPackagePath))
		{
			if (UObject* ExistingObject = StaticFindObject(UObject::StaticClass(), Package, *AssetName))
			{
				CollectGarbage(GARBAGE_COLLECTION_KEEPFLAGS);
				if (ObjectTools::DeleteObjectsUnchecked({ExistingObject}) > 0)
				{
					// Collect garbage to completely remove the asset from memory
					CollectGarbage(GARBAGE_COLLECTION_KEEPFLAGS);
				}
			}
		}

		// Delete the physical file
		IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
		if (PlatformFile.FileExists(*AbsoluteAssetPath))
		{
			PlatformFile.DeleteFile(*AbsoluteAssetPath);
		}
	}

	bool IsAnyKokoroBinStyleModelPresent(const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr)
	{
		UAssetManager& AssetManager = UAssetManager::Get();
		TArray<FTTSLanguage> Languages = URuntimeTTSLibrary::GetAllVoiceModels();
    
		for (const FTTSLanguage& Language : Languages)
		{
			for (const TPair<FString, FTTSVoice>& VoicePair : Language.Voices)
			{
				const FString& VoiceName = VoicePair.Key;
				const FTTSVoice& Voice = VoicePair.Value;
            
				for (const FTTSVoiceQuality& VoiceQuality : Voice.Qualities)
				{
					FTTSVoiceMetadata VoiceMetadata(Language, VoiceName, VoiceQuality);
					FSoftObjectPath VoiceModelAssetPath = FSoftObjectPath(RuntimeTextToSpeechModulePtr->GetVoiceModelAssetPath(VoiceMetadata));
					FAssetData VoiceModelAssetData;
                
					if (AssetManager.GetAssetDataForPath(VoiceModelAssetPath, VoiceModelAssetData))
					{
						// If the custom language code is set, the voice model is a Kokoro one
						// TODO: Revise if possible to make it more generalized
						if (VoiceQuality.CustomLanguageCode.IsSet())
						{
							return true;
						}
					}
				}
			}
		}
		return false;
	}
}

void FRuntimeTTSEditorModule::DeleteModel(const FTTSVoiceMetadata& Metadata)
{
    CancelDownloadModel(Metadata);

    const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
    if (!RuntimeTextToSpeechModulePtr)
    {
        OnModelOperationFailed.Broadcast(Metadata, LOCTEXT("ModuleMissing", "The RuntimeTextToSpeech module is missing"));
        UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
        return;
    }

    // Delete the voice model
    {
        const FString AssetName = RuntimeTextToSpeechModulePtr->GetVoiceModelAssetName(Metadata);
        const FString FullPackagePath = RuntimeTextToSpeechModulePtr->GetVoiceModelFullPackagePath(Metadata);
        FString AbsoluteAssetPath;
        
        if (GetVoiceModelAssetAbsolutePath(Metadata, AbsoluteAssetPath))
        {
            RuntimeTTSEditorHelper::DeleteAssetAndFile(AssetName, FullPackagePath, AbsoluteAssetPath);
        }
    }

    // Check if all Kokoro models as styles are deleted - if so, delete the Kokoro onnx model
    if (IsKokoroOnnxVoiceModelPresent())
    {
        if (!RuntimeTTSEditorHelper::IsAnyKokoroBinStyleModelPresent(RuntimeTextToSpeechModulePtr))
        {
            const FString KokoroOnnxAssetName = RuntimeTextToSpeechModulePtr->GetKokoroOnnxVoiceModelAssetName();
            const FString KokoroOnnxFullPackagePath = RuntimeTextToSpeechModulePtr->GetKokoroOnnxVoiceModelFullPackagePath();
            FString AbsoluteAssetPath;
            
            if (GetKokoroOnnxVoiceModelAssetAbsolutePath(AbsoluteAssetPath))
            {
                RuntimeTTSEditorHelper::DeleteAssetAndFile(KokoroOnnxAssetName, KokoroOnnxFullPackagePath, AbsoluteAssetPath);
            }
        }
    }
}

#if UE_VERSION_OLDER_THAN(5, 1, 0)
void ArrayFloatToPcm16(const Audio::FAlignedFloatBuffer& FloatArray, TArray<int16>& PCMArray)
{
	PCMArray.Empty(FloatArray.Num());
	PCMArray.Reserve(FloatArray.Num());

	for (float Value : FloatArray)
	{
		Value = FMath::Clamp(Value, -1.0f, 1.0f);
		int16 PCMValue = static_cast<int16>(Value * 32767.0f);
		PCMArray.Add(PCMValue);
	}
}
#endif

void FRuntimeTTSEditorModule::PlayVoice(const FTTSVoiceMetadata& Metadata, int32 SpeakerId, const FString& TextToSpeak)
{
    const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
    if (!RuntimeTextToSpeechModulePtr)
    {
        OnModelOperationFailed.Broadcast(Metadata, LOCTEXT("ModuleMissing", "The RuntimeTextToSpeech module is missing"));
        UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
        return;
    }

    if (!IsVoiceModelPresent(Metadata))
    {
        OnModelOperationFailed.Broadcast(Metadata, LOCTEXT("ModelNotPresent", "The voice model is not present"));
        UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot play voice, the voice model '%s' is not present"), *Metadata.VoiceName);
        return;
    }

    // Cancel any previous synthesis
    if (TextToSpeechInstance.IsValid())
    {
        TextToSpeechInstance->CancelSpeechSynthesis();
        TextToSpeechInstance.Reset();
    }

    // Set synthesis in progress flag and metadata
    bSynthesisInProgress = true;
    CurrentSynthesisMetadata = Metadata;
    
    // Notify UI that synthesis has started
    OnModelPlayVoiceStarted.Broadcast(Metadata);

    FString AssetPath = RuntimeTextToSpeechModulePtr->GetVoiceModelAssetPath(Metadata);
    TSoftObjectPtr<URuntimeTTSModel> LazySpeechRecognizerModel = TSoftObjectPtr<URuntimeTTSModel>(FSoftObjectPath(AssetPath));
    
    // Create and store the TTS instance
    URuntimeTextToSpeech* TextToSpeechObj = NewObject<URuntimeTextToSpeech>();
    TextToSpeechObj->AddToRoot();
    TextToSpeechInstance = TStrongObjectPtr<URuntimeTextToSpeech>(TextToSpeechObj);
    
    TextToSpeechObj->TextToSpeechByObject(LazySpeechRecognizerModel, SpeakerId, TextToSpeak, FOnTTSResultDelegateFast::CreateLambda([this, TextToSpeechObj, Metadata](URuntimeTextToSpeech*, bool bSuccess, const TArray<uint8>& AudioData, int32 SampleRate, int32 NumOfChannels)
    {
        TextToSpeechObj->RemoveFromRoot();
        
        // Clear the synthesis in progress flag
        bSynthesisInProgress = false;
        
        // Clear the instance pointer if this is the current instance
        if (this->TextToSpeechInstance.Get() == TextToSpeechObj)
        {
            this->TextToSpeechInstance.Reset();
        }

        // If synthesis was cancelled, notify UI and don't proceed with audio playback
        if (!bSuccess || AudioData.Num() <= 0)
        {
            OnModelPlayVoiceStopped.Broadcast(Metadata);
            
            // Only show an error if it wasn't due to cancellation
            if (!TextToSpeechObj->WasCancelled())
            {
                OnModelOperationFailed.Broadcast(Metadata, LOCTEXT("SpeechSynthesisFailed", "The speech synthesis failed"));
                UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to synthesize speech for %s, %s, %s"), *Metadata.LanguageName, *Metadata.VoiceName, *Metadata.Quality.QualityName);
            }
            return;
        }
        
        // Convert uint8 array to float array
        const float* FloatData = reinterpret_cast<const float*>(AudioData.GetData());
        int32 NumSamples = AudioData.Num() / sizeof(float);

        Audio::FAlignedFloatBuffer AnalysisBufferFloat(FloatData, NumSamples);

        // Play the audio data
        UE_LOG(LogEditorRuntimeTTS, Log, TEXT("Playing audio data with the sample rate of %d Hz and %d channels"), SampleRate, NumOfChannels);

        // Convert float PCM to int16 PCM
        TArray<int16> AnalysisBufferInt16;
#if UE_VERSION_OLDER_THAN(5, 1, 0)
        ArrayFloatToPcm16(AnalysisBufferFloat, AnalysisBufferInt16);
#else
        AnalysisBufferInt16.AddUninitialized(NumSamples);
        Audio::ArrayFloatToPcm16(MakeArrayView(AnalysisBufferFloat), MakeArrayView(AnalysisBufferInt16));
#endif

        Audio::TSampleBuffer<> BufferToWrite(AnalysisBufferInt16.GetData(), AnalysisBufferInt16.Num(), NumOfChannels, SampleRate);

        USoundWaveProcedural* CreatedSoundWave = NewObject<USoundWaveProcedural>();
        CreatedSoundWave->SetSampleRate(SampleRate);
        CreatedSoundWave->NumChannels = NumOfChannels;
        CreatedSoundWave->Duration = static_cast<float>(BufferToWrite.GetNumSamples()) / (SampleRate * NumOfChannels);
        CreatedSoundWave->SoundGroup = SOUNDGROUP_Voice;
        CreatedSoundWave->bLooping = false;
        CreatedSoundWave->bProcedural = true;

        // Queue audio data as bytes
        CreatedSoundWave->QueueAudio(reinterpret_cast<uint8*>(AnalysisBufferInt16.GetData()), AnalysisBufferInt16.Num() * sizeof(int16));

        GEditor->PlayPreviewSound(CreatedSoundWave);

        PlayingSound = TPair<FTTSVoiceMetadata, TStrongObjectPtr<USoundBase>>(Metadata, TStrongObjectPtr<USoundBase>(CreatedSoundWave));
    }));
}

bool FRuntimeTTSEditorModule::IsSoundPlaying(const FTTSVoiceMetadata& Metadata) const
{
	return IsAnySoundPlaying() && PlayingSound.Key == Metadata;
}

bool FRuntimeTTSEditorModule::IsAnySoundPlaying() const
{
	if (!PlayingSound.Value.IsValid())
	{
		return false;
	}
	const FTTSVoiceMetadata& Metadata = PlayingSound.Key;
	USoundBase* Sound = PlayingSound.Value.Get();

	UAudioComponent* PreviewComp = GEditor->GetPreviewAudioComponent();
	if (PreviewComp && PreviewComp->Sound == PlayingSound.Value.Get() && PreviewComp->IsPlaying())
	{
		// Procedural sound waves have a bug that causes indefinite playback, which prevents proper checking of their playback status. This issue arises specifically when audio data is queued via QueueAudio
		if (FAudioDevice* AudioDevice = GEditor->GetPreviewAudioComponent()->GetAudioDevice())
		{
			const TArray<FActiveSound*>& ActiveSounds = AudioDevice->GetActiveSounds();
			for (FActiveSound* ActiveSoundPtr : ActiveSounds)
			{
				if (ActiveSoundPtr->GetSound() == Sound && ActiveSoundPtr->IsPlayingAudio() && ActiveSoundPtr->PlaybackTime > 0.0f)
				{
					// The threshold of 0.5f ensures that the sound is stopped slightly after its duration.
					// This compensates for playback time updates occurring before the corresponding last audio chunk is actually played.
					// This adjustment is acceptable here because it only affects in-editor previews.
					if (ActiveSoundPtr->PlaybackTime - Sound->Duration > 0.5f)
					{
						const_cast<FRuntimeTTSEditorModule*>(this)->StopVoice(Metadata);
					}
					return true;
				}
			}
		}
	}
	return false;
}

void FRuntimeTTSEditorModule::StopVoice(const FTTSVoiceMetadata& Metadata)
{
	// First cancel any ongoing TTS synthesis
	if (TextToSpeechInstance.IsValid())
	{
		TextToSpeechInstance->CancelSpeechSynthesis();
		TextToSpeechInstance.Reset();
	}
    
	// Then stop any playing audio
	GEditor->ResetPreviewAudioComponent();
}

void FRuntimeTTSEditorModule::Tick(float DeltaTime)
{
	// Check if sound is playing
	if (PlayingSound.Value.IsValid())
	{
		if (bBroadcastedPlayVoiceStarted && !IsSoundPlaying(PlayingSound.Key))
		{
			OnModelPlayVoiceStopped.Broadcast(PlayingSound.Key);
			PlayingSound = TPair<FTTSVoiceMetadata, TStrongObjectPtr<USoundBase>>();
			bBroadcastedPlayVoiceStarted = false;
		}
		else if (!bBroadcastedPlayVoiceStarted)
		{
			// Audio playback has started - update UI
			OnModelPlayVoiceStarted.Broadcast(PlayingSound.Key);
			bBroadcastedPlayVoiceStarted = true;
		}
	}
    
	// Check if synthesis was cancelled externally (like if the TTS instance was destroyed)
	if (bSynthesisInProgress && !TextToSpeechInstance.IsValid())
	{
		bSynthesisInProgress = false;
		OnModelPlayVoiceStopped.Broadcast(CurrentSynthesisMetadata);
	}
    
	// Check if synthesis has transitioned to playback
	if (bSynthesisInProgress && PlayingSound.Value.IsValid() && CurrentSynthesisMetadata == PlayingSound.Key)
	{
		// Synthesis has completed and audio playback has started
		// Notify UI to update buttons from "Cancel" to "Stop"
		OnModelPlayVoiceStarted.Broadcast(CurrentSynthesisMetadata);
		bSynthesisInProgress = false;
	}
}

ETickableTickType FRuntimeTTSEditorModule::GetTickableTickType() const
{
	return ETickableTickType::Conditional;
}

bool FRuntimeTTSEditorModule::IsTickable() const
{
	return PlayingSound.Value.Get() != nullptr || bSynthesisInProgress;
}

bool FRuntimeTTSEditorModule::IsTickableWhenPaused() const
{
	return true;
}

bool FRuntimeTTSEditorModule::IsTickableInEditor() const
{
	return true;
}

bool FRuntimeTTSEditorModule::IsSynthesisInProgress(const FTTSVoiceMetadata& Metadata) const
{
	return bSynthesisInProgress && CurrentSynthesisMetadata == Metadata;
}

bool FRuntimeTTSEditorModule::IsAnySynthesisInProgress() const
{
	return bSynthesisInProgress;
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FRuntimeTTSEditorModule, RuntimeTextToSpeechEditor)

DEFINE_LOG_CATEGORY(LogEditorRuntimeTTS);
