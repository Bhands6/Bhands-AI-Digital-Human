// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "RuntimeTTSModel.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "RuntimeTTSLibrary.generated.h"

/**
 * Blueprint function library for Runtime Text-to-Speech utilities
 */
UCLASS()
class RUNTIMETEXTTOSPEECH_API URuntimeTTSLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/**
	 * Get all voice models (language-voice-quality combinations). This includes both downloaded and available voice models
	 * @return Array of available languages with their metadata
	 */
	static TArray<FTTSLanguage> GetAllVoiceModels();

	/**
	 * Get names of all downloaded voice models
	 * @return Array of voice model names that are currently downloaded
	 * @note This function performs nested iterations and asset lookups, with a worst-case time complexity of O(n^3). While it is suitable for occasional calls, such as during initialization, it is recommended to avoid frequent usage at runtime.
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	static TArray<FName> GetDownloadedVoiceModelNames();

	/**
	 * Get a voice model object from its name
	 * @param VoiceModelName The name of the voice model to get
	 * @param OutVoiceModel The retrieved voice model object
	 * @return True if the voice model was successfully retrieved, false otherwise
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	static bool GetVoiceModelFromName(UPARAM(Meta=(GetOptions="RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames")) FName VoiceModelName, TSoftObjectPtr<URuntimeTTSModel>& OutVoiceModel);

	/**
	 * Get metadata for a specific voice model
	 * @param VoiceModel The voice model to retrieve metadata for
	 * @param OutVoiceMetadata The retrieved metadata for the voice model
	 * @return True if the metadata was successfully retrieved, false otherwise
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	static bool GetVoiceMetadataFromModel(UPARAM(meta = (AllowAbstract = "false")) URuntimeTTSModel* VoiceModel, FTTSVoiceMetadata& OutVoiceMetadata);

	/**
	 * Get metadata for a voice model using its name
	 * @param VoiceModelName The name of the voice model to retrieve metadata for
	 * @param OutVoiceMetadata The retrieved metadata for the voice model
	 * @return True if the metadata was successfully retrieved, false otherwise
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	static bool GetVoiceMetadataFromName(UPARAM(Meta=(GetOptions="RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames")) FName VoiceModelName, FTTSVoiceMetadata& OutVoiceMetadata);

	/**
	 * Get the number of speakers available in a voice model
	 * @param VoiceModel The voice model to get the number of speakers for
	 * @param NumOfSpeakers The number of speakers in the voice model
	 * @return True if the number of speakers was successfully retrieved, false otherwise
	 */
	UFUNCTION(BlueprintCallable, BlueprintPure, Category = "Runtime Text To Speech")
	static bool GetSpeakerCountFromVoiceModel(UPARAM(meta = (AllowAbstract = "false")) URuntimeTTSModel* VoiceModel, int32& NumOfSpeakers);

	/**
	 * Get the number of speakers available in a voice model using its name
	 * @param VoiceModelName The name of the voice model to get the number of speakers for
	 * @param NumOfSpeakers The number of speakers in the voice model
	 * @return True if the number of speakers was successfully retrieved, false otherwise
	 */
	UFUNCTION(BlueprintCallable, BlueprintPure, Category = "Runtime Text To Speech")
	static bool GetSpeakerCountFromModelName(UPARAM(Meta=(GetOptions="RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames")) FName VoiceModelName, int32& NumOfSpeakers);

	/**
	 * Convert voice metadata to its corresponding model name
	 * @param Metadata The voice metadata to convert
	 * @param OutVoiceModelName The resulting voice model name
	 * @return True if the conversion was successful, false if the metadata couldn't be mapped to a valid model name
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	static bool GetVoiceModelNameFromMetadata(const FTTSVoiceMetadata& Metadata, FName& OutVoiceModelName);

	/** Map containing the relationship between voice model names and their metadata */
	static TMap<FName, FTTSVoiceMetadata> VoiceModelNameToMetadataMap;
};
