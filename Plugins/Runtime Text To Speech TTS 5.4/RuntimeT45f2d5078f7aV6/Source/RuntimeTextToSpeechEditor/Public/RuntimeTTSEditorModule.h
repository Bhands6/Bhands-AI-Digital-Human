// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "RuntimeTextToSpeech.h"
#include "RuntimeTTSModelDownloader.h"
#include "Modules/ModuleManager.h"
#include "Logging/LogCategory.h"
#include "Logging/LogMacros.h"
#include "Logging/LogVerbosity.h"
#include "UObject/StrongObjectPtr.h"
#include "UObject/StrongObjectPtr.h"
#include "Interfaces/IPluginManager.h"

DECLARE_LOG_CATEGORY_EXTERN(LogEditorRuntimeTTS, Log, All);

class FRuntimeTTSEditorModule : public IModuleInterface, public FTickableGameObject
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;

	/**
	 * Check if the conflicting plugin is enabled.
	 */
	virtual bool IsConflictingPluginEnabled();

	/**
	 * Show a modal dialog that informs the user about the conflicting plugin.
	 */
	virtual void ShowPluginConflictModal();

	/**
	 * Find all dependencies of the plugin.
	 */
	virtual void FindPluginDependencies(const FString& PluginName, TSet<FString>& Dependencies, const TMap<FString, IPlugin*>& NameToPlugin);

	/**
	 * Disable conflicting plugin and restart the editor.
	 */
	virtual void DisableConflictingPluginAndRestart();

	/**
	 * Update the project packaging settings. This will set bCookMapsOnly to false and add the voice model to the staging process (DirectoriesToAlwaysCook).
	 */
	virtual bool UpdatePackagingSettings() const;

	/**
	 * Check if the voice model is present in the content directory.
	 */
	virtual bool IsVoiceModelPresent(const FTTSVoiceMetadata& Metadata) const;

	/**
	 * Get the absolute path to the voice model asset. This will return the full path to the asset in the plugin's content directory.
	 */
	virtual bool GetVoiceModelAssetAbsolutePath(const FTTSVoiceMetadata& Metadata, FString& OutAbsolutePath) const;

	/**
	 * Check if the Kokoro voice model is present in the content directory.
	 */
	virtual bool IsKokoroOnnxVoiceModelPresent() const;

	/**
	 * Get the absolute path to the Kokoro voice model asset. This will return the full path to the asset in the plugin's content directory.
	 */
	virtual bool GetKokoroOnnxVoiceModelAssetAbsolutePath(FString& OutAbsolutePath) const;

	/**
	 * Download voice model. This will download both the model and the config file, and will save them as a separate asset in the plugin's content directory.
	 */
	virtual void DownloadModel(const FTTSVoiceMetadata& Metadata);

	/**
	 * Get the URL to the Kokoro voice model.
	 */
	virtual FString GetKokoroOnnxModelURL() const;

	/**
	 * Cancel download of voice model.
	 */
	virtual void CancelDownloadModel(const FTTSVoiceMetadata& Metadata);
	
	virtual bool CheckActiveDownload(const FTTSVoiceMetadata& Metadata);

	/**
	 * Delete voice model asset. This will delete the asset completely from the content directory.
	 */
	virtual void DeleteModel(const FTTSVoiceMetadata& Metadata);

	/**
	 * Play voice (solely for preview purposes)
	 */
	virtual void PlayVoice(const FTTSVoiceMetadata& Metadata, int32 SpeakerId, const FString& TextToSpeak);

	/**
	 * Stop voice playback
	 */
	virtual void StopVoice(const FTTSVoiceMetadata& Metadata);
	
	bool IsSoundPlaying(const FTTSVoiceMetadata& Metadata) const;
	bool IsAnySoundPlaying() const;

	/**
	 * Check if speech synthesis is in progress for a specific voice model
	 */
	bool IsSynthesisInProgress(const FTTSVoiceMetadata& Metadata) const;

	/**
	 * Check if any speech synthesis is in progress
	 */
	bool IsAnySynthesisInProgress() const;

	TPair<FTTSVoiceMetadata, TStrongObjectPtr<USoundBase>> PlayingSound;

	bool bBroadcastedPlayVoiceStarted = false;

	//~ Begin FTickableGameObject Interface
	virtual void Tick(float DeltaTime) override;
	virtual ETickableTickType GetTickableTickType() const override;
	virtual bool IsTickable() const override;
	virtual bool IsTickableWhenPaused() const override;
	virtual bool IsTickableInEditor() const override;
	virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(FRuntimeTextToSpeechEditorModule, STATGROUP_Tickables); }
	//~ End FTickableGameObject Interface
	
	struct FTTSDownloadModelTask
	{
		FTTSVoiceMetadata Metadata;

		friend FORCEINLINE uint32 GetTypeHash(const FTTSDownloadModelTask& Task)
		{
			return GetTypeHash(Task.Metadata);
		}

		FTTSDownloadModelTask(const FTTSVoiceMetadata& InMetadata = FTTSVoiceMetadata(),
		                      TSharedPtr<FRuntimeTTSModelDownloader>&& InDownloader = nullptr)
			: Metadata(InMetadata)
			  , Downloader(InDownloader)
		{
		}
		virtual ~FTTSDownloadModelTask() = default;
		FTTSDownloadModelTask(const FTTSDownloadModelTask&) = default;

		bool operator==(const FTTSDownloadModelTask& Other) const
		{
			return Metadata == Other.Metadata;
		}

		bool operator==(const FTTSVoiceMetadata& Other) const
		{
			return Metadata == Other;
		}
		
	protected:
		TSharedPtr<FRuntimeTTSModelDownloader> Downloader;
		friend FRuntimeTTSEditorModule;
	};

	TSet<FTTSDownloadModelTask> DownloadTasks;

	using FOnModelDownloadProgressDelegate = TMulticastDelegate<void(const FTTSVoiceMetadata& /** Metadata */, float /** Progress */)>;
	FOnModelDownloadProgressDelegate OnModelDownloadProgress;

	using FOnModelDownloadCompleteDelegate = TMulticastDelegate<void(const FTTSVoiceMetadata& /** Metadata */)>;
	FOnModelDownloadCompleteDelegate OnModelDownloadComplete;

	using FOnModelDownloadCanceledDelegate = TMulticastDelegate<void(const FTTSVoiceMetadata& /** Metadata */)>;
	FOnModelDownloadCanceledDelegate OnModelDownloadCanceled;

	using FOnModelPlayVoiceStartedDelegate = TMulticastDelegate<void(const FTTSVoiceMetadata& /** Metadata */)>;
	FOnModelPlayVoiceStartedDelegate OnModelPlayVoiceStarted;

	using FOnModelPlayVoiceStoppedDelegate = TMulticastDelegate<void(const FTTSVoiceMetadata& /** Metadata */)>;
	FOnModelPlayVoiceStoppedDelegate OnModelPlayVoiceStopped;

	using FOnModelOperationFailedDelegate = TMulticastDelegate<void(const FTTSVoiceMetadata& /** Metadata */, const FText& /** ErrorMessage */)>;
	FOnModelOperationFailedDelegate OnModelOperationFailed;

private:
	/** The current text-to-speech instance being used for voice preview */
	TStrongObjectPtr<URuntimeTextToSpeech> TextToSpeechInstance;

	// Flag to track if synthesis is in progress (before audio playback)
	bool bSynthesisInProgress = false;

	// The metadata for the current synthesis in progress
	FTTSVoiceMetadata CurrentSynthesisMetadata;
};
