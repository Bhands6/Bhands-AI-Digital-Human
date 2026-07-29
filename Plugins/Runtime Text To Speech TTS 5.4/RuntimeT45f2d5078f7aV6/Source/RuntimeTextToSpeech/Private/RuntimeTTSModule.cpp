// Georgy Treshchev 2025.

#include "RuntimeTTSModule.h"
#include "Misc/Paths.h"
#include "RuntimeTTSLanguageData.h"
#include "Engine/AssetManager.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/EngineVersionComparison.h"

#include "piper/piper.cpp"
#include "piper/phonemize.cpp"
#include "piper/phoneme_ids.cpp"


#define LOCTEXT_NAMESPACE "FRuntimeTTSModule"

void FRuntimeTTSModule::StartupModule()
{
#if PLATFORM_WINDOWS || PLATFORM_MAC || PLATFORM_LINUX
	const FString PluginDir = IPluginManager::Get().FindPlugin("RuntimeTextToSpeech")->GetBaseDir();
	const FString OrtSharedLibFilePath = FPaths::Combine(PluginDir, TEXT("Source"), TEXT("ThirdParty"), TEXT("PiperLibrary"), TEXT(PREPROCESSOR_TO_STRING(ONNXRUNTIME_SHAREDLIB_PATH_TTS)));
	const FString OrtSharedLibDirPath = FPaths::GetPath(OrtSharedLibFilePath);

	UE_LOG(LogRuntimeTTS, Log, TEXT("Loading ONNX Runtime dynamic/shared library from '%s'"), *OrtSharedLibFilePath);

	FPlatformProcess::PushDllDirectory(*FPaths::GetPath(OrtSharedLibDirPath));
	OrtSharedLibHandle = FPlatformProcess::GetDllHandle(*OrtSharedLibFilePath);
	FPlatformProcess::PopDllDirectory(*FPaths::GetPath(OrtSharedLibDirPath));
#endif
	
	Ort::InitApi();
}

void FRuntimeTTSModule::ShutdownModule()
{
	if (OrtSharedLibHandle != nullptr)
	{
		FPlatformProcess::FreeDllHandle(OrtSharedLibHandle);
		OrtSharedLibHandle = nullptr;
	}
}

FString FRuntimeTTSModule::GetKokoroOnnxVoiceModelAssetName() const
{
	return TEXT("KokoroVoiceModel");
}

FString FRuntimeTTSModule::GetKokoroOnnxVoiceModelPackagePath() const
{
	return GetVoiceModelPackagePath();
}

FString FRuntimeTTSModule::GetKokoroOnnxVoiceModelAssetPath() const
{
	const FString AssetName = GetKokoroOnnxVoiceModelAssetName();
	return FString::Printf(TEXT("%s.%s"), *FPaths::Combine(*GetKokoroOnnxVoiceModelPackagePath(), *AssetName), *AssetName);
}

FString FRuntimeTTSModule::GetKokoroOnnxVoiceModelFullPackagePath() const
{
	return FPaths::Combine(GetKokoroOnnxVoiceModelPackagePath(), GetKokoroOnnxVoiceModelAssetName());
}

FString FRuntimeTTSModule::GetVoiceModelAssetName(const FTTSVoiceMetadata& Metadata) const
{
	return FString::Printf(TEXT("%s_%s_%s"), *Metadata.LanguageName, *Metadata.VoiceName, *Metadata.Quality.QualityName);
}

FString FRuntimeTTSModule::GetVoiceModelPackagePath() const
{
	return TEXT("/RuntimeTextToSpeech/VoiceModels");
}

FString FRuntimeTTSModule::GetVoiceModelFullPackagePath(const FTTSVoiceMetadata& Metadata) const
{
	return FPaths::Combine(GetVoiceModelPackagePath(), GetVoiceModelAssetName(Metadata));
}

FString FRuntimeTTSModule::GetVoiceModelAssetPath(const FTTSVoiceMetadata& Metadata) const
{
	const FString AssetName = GetVoiceModelAssetName(Metadata);
	return FString::Printf(TEXT("%s.%s"), *FPaths::Combine(*GetVoiceModelPackagePath(), *AssetName), *AssetName);
}

FString FRuntimeTTSModule::GetLanguageDataAssetName() const
{
	return TEXT("RuntimeTTS_LanguageData");
}

FString FRuntimeTTSModule::GetLanguageDataPackagePath() const
{
	return TEXT("/RuntimeTextToSpeech/Data");
}

FString FRuntimeTTSModule::GetLanguageDataFullPackagePath() const
{
	return FPaths::Combine(GetLanguageDataPackagePath(), GetLanguageDataAssetName());
}

FString FRuntimeTTSModule::GetLanguageDataAssetPath() const
{
	const FString AssetName = GetLanguageDataAssetName();
	return FString::Printf(TEXT("%s.%s"), *FPaths::Combine(*GetLanguageDataPackagePath(), *AssetName), *AssetName);
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FRuntimeTTSModule, RuntimeTextToSpeech)

DEFINE_LOG_CATEGORY(LogRuntimeTTS);