// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "RuntimeTTSSettings.generated.h"

/**
 * Empty settings class for FRuntimeTextToSpeechSettingsDetails (may be extended in the future)
 */
UCLASS(Config = Game, DefaultConfig)
class RUNTIMETEXTTOSPEECHEDITOR_API URuntimeTTSSettings : public UObject
{
	GENERATED_BODY()
};
