// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"
#include "RuntimeTTSTypes.h"

class FRuntimeTTSModule : public IModuleInterface
{
public:

	/** IModuleInterface implementation */
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;

	/**
	 * Get the name of the voice model asset (Kokoro, onnx one)
	 * The format is "[AssetName]"
	 */
	virtual FString GetKokoroOnnxVoiceModelAssetName() const;

	/**
	 * Get the path to the voice model package (Kokoro, onnx one)
	 * The format is "[PackagePath]"
	 */
	virtual FString GetKokoroOnnxVoiceModelPackagePath() const;

	/**
	 * Get the full path to the voice model package (Kokoro, onnx one)
	 * The format is "[PackagePath]/[AssetName]"
	 */
	virtual FString GetKokoroOnnxVoiceModelFullPackagePath() const;

	/**
	 * Get the full path to the voice model asset (Kokoro, onnx one)
	 * The format is "[PackagePath]/[AssetName].[AssetName]"
	 */
	virtual FString GetKokoroOnnxVoiceModelAssetPath() const;

	/**
	 * Get the name of the voice model asset
	 * The format is "[AssetName]"
	 */
	virtual FString GetVoiceModelAssetName(const FTTSVoiceMetadata& Metadata) const;

	/**
	 * Get the path to the voice model package
	 * The format is "[PackagePath]"
	 */
	virtual FString GetVoiceModelPackagePath() const;

	/**
	 * Get the full path to the voice model package
	 * The format is "[PackagePath]/[AssetName]"
	 */
	virtual FString GetVoiceModelFullPackagePath(const FTTSVoiceMetadata& Metadata) const;

	/**
	 * Get the full path to the voice model asset
	 * The format is "[PackagePath]/[AssetName].[AssetName]"
	 */
	virtual FString GetVoiceModelAssetPath(const FTTSVoiceMetadata& Metadata) const;


	/**
	 * Get the name of the language data asset
	 * The format is "[AssetName]"
	 */
	virtual FString GetLanguageDataAssetName() const;

	/**
	 * Get the path to the language data package
	 * The format is "[PackagePath]"
	 */
	virtual FString GetLanguageDataPackagePath() const;

	/**
	 * Get the full path to the language data package
	 * The format is "[PackagePath]/[AssetName]"
	 */
	virtual FString GetLanguageDataFullPackagePath() const;

	/**
	 * Get the full path to the language data asset
	 * The format is "[PackagePath]/[AssetName].[AssetName]"
	 */
	virtual FString GetLanguageDataAssetPath() const;

	void* OrtSharedLibHandle = nullptr;
};
