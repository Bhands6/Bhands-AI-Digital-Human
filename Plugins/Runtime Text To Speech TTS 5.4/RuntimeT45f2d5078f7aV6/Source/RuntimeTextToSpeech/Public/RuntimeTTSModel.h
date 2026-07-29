// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "Serialization/BulkData.h"
#include "UObject/Object.h"
#include "RuntimeTTSTypes.h"
#include "RuntimeTTSModel.generated.h"

/**
 * Represents a voice model used for text-to-speech synthesis
 * This class is automatically generated as an asset by the plugin when a voice model is downloaded
 */
UCLASS()
class RUNTIMETEXTTOSPEECH_API URuntimeTTSModel : public UObject
{
	GENERATED_BODY()

public:
	/** The bulk data containing the voice model in ONNX format */
	FByteBulkData VoiceModelBulkData;

	/** The configuration file for the voice model (sample rate, quality, etc.) */
	FString VoiceModelConfig;

	/** The metadata for the voice model */
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Runtime Text To Speech")
	FTTSVoiceMetadata VoiceModelMetadata;

	//~ Begin UObject Interface
	virtual void Serialize(FArchive& Ar) override;
	//~ End UObject Interface
};
