// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "RuntimeTextToSpeech.h"
#include "Factories/Factory.h"
#include "RuntimeTTSModelFactory.generated.h"

/**
 * Factory for creating new voice model assets
 */
UCLASS(HideCategories = Object)
class RUNTIMETEXTTOSPEECHEDITOR_API URuntimeTTSModelFactory : public UFactory
{
	GENERATED_BODY()

public:
	URuntimeTTSModelFactory();

	FByteBulkData VoiceModelBulkData;
	FString VoiceModelConfig;
	FTTSVoiceMetadata VoiceModelMetadata;

	//~ Begin UFactory Interface
	virtual UObject* FactoryCreateNew(UClass* Class, UObject* InParent, FName Name, EObjectFlags Flags, UObject* Context, FFeedbackContext* Warn) override;
	//~ End UFactory Interface
};
