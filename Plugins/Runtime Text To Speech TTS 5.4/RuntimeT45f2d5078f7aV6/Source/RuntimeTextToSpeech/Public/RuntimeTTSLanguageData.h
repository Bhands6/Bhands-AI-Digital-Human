// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "RuntimeTTSLanguageData.generated.h"

/**
 * Class to store language data for runtime text-to-speech (dictionary, phonemes, etc.)
 */
UCLASS()
class RUNTIMETEXTTOSPEECH_API URuntimeTTSLanguageData : public UObject
{
	GENERATED_BODY()

public:
	URuntimeTTSLanguageData();

	// Store language dictionaries (e.g., en, fr)
	TMap<FString, TArray<uint8>> LanguageDictionaries;

	// Store core phoneme data files
	TMap<FString, TArray<uint8>> PhonemeData;

	// Store language-specific configuration files
	TMap<FString, TArray<uint8>> LanguageConfigs;

protected:
	//~ Begin UObject Interface
	virtual void Serialize(FArchive& Ar) override;
	//~ End UObject Interface

	bool GetLanguageDictionary(const FString& LanguageCode, TArray<uint8>& OutDictionaryData) { return GetLanguageData(LanguageDictionaries, LanguageCode, OutDictionaryData); }
	bool GetPhonemeData(const FString& PhonemeFileName, TArray<uint8>& OutData) { return GetLanguageData(PhonemeData, PhonemeFileName, OutData); }
	bool GetLanguageConfig(const FString& ConfigPath, TArray<uint8>& OutConfigData) { return GetLanguageData(LanguageConfigs, ConfigPath, OutConfigData); }

public:
	/** Load language data from the specified entry */
	static bool GetLanguageData(TMap<FString, TArray<uint8>>& EntryDataMap, const FString& EntryName, TArray<uint8>& OutData);

	/** Setup callbacks for the language data */
	void SetupCallbacks();
};
