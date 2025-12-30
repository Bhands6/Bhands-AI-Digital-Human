// Georgy Treshchev 2024.

#include "RuntimeTTSLanguageData.h"

#include "PiperReadBinaryWrapper.h"
#include "RuntimeTTSModule.h"
#include "Misc/Paths.h"
#include "Misc/EngineVersionComparison.h"

URuntimeTTSLanguageData::URuntimeTTSLanguageData()
{
}

void URuntimeTTSLanguageData::Serialize(FArchive& Ar)
{
	UObject::Serialize(Ar);

	Ar << LanguageDictionaries;
	Ar << PhonemeData;
	Ar << LanguageConfigs;
}

bool URuntimeTTSLanguageData::GetLanguageData(TMap<FString, TArray<uint8>>& EntryDataMap, const FString& EntryName, TArray<uint8>& OutData)
{
	if (TArray<uint8>* BulkData = EntryDataMap.Find(EntryName))
	{
		OutData = *BulkData;
		return true;
	}
	UE_LOG(LogRuntimeTTS, Error, TEXT("Failed to get language data for %s"), *EntryName);
	return false;
}

void URuntimeTTSLanguageData::SetupCallbacks()
{
	FPiperReadBinaryWrapper::GetInstance().SetReadEntryCallback(
		[this](EPiperReadType ReadType, const std::string& FileName, void** Buffer, size_t& BufferSize) -> bool
		{
			TArray<uint8> fileData;

			const auto FileName_TCHAR = StringCast<TCHAR>(FileName.c_str());
			const FString FileNameUnrealString = FileName_TCHAR.Get();

			switch (ReadType)
			{
			case EPiperReadType::LanguageDictionaries:
				{
					if (!GetLanguageDictionary(FileNameUnrealString, fileData))
					{
						UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to get language dictionary data for %s"), *FileNameUnrealString);
						return false;
					}
					break;
				}
			case EPiperReadType::PhonemeData:
				{
					if (!GetPhonemeData(FileNameUnrealString, fileData))
					{
						UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to get phoneme data for %s"), *FileNameUnrealString);
						return false;
					}
					break;
				}
			case EPiperReadType::LanguageConfigs:
				{
					if (!GetLanguageConfig(FileNameUnrealString, fileData))
					{
						UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to get language config data for %s"), *FileNameUnrealString);
						return false;
					}
					break;
				}
			}

			BufferSize = fileData.Num();
			*Buffer = malloc(BufferSize);
			memcpy(*Buffer, fileData.GetData(), BufferSize);
			return true;
		});

	FPiperReadBinaryWrapper::GetInstance().SetReadConfigsCallback(
		[this](std::map<std::string, FTTSMemoryBuffer>& OutConfigData) -> bool
		{
			for (auto& LanguageConfig : LanguageConfigs)
			{
				FTTSMemoryBuffer LanguageConfigBuffer(LanguageConfig.Value.GetData(), LanguageConfig.Value.Num());
#if UE_VERSION_OLDER_THAN(5, 0, 0)
				const std::string LanguageConfigKeyStdStr = TCHAR_TO_UTF8(*LanguageConfig.Key);
#else
				const auto LanguageConfigKey_UTF8 = StringCast<UTF8CHAR>(*LanguageConfig.Key);
				const std::string LanguageConfigKeyStdStr = (const char*)LanguageConfigKey_UTF8.Get();
#endif
				OutConfigData.emplace(LanguageConfigKeyStdStr, MoveTemp(LanguageConfigBuffer));
			}
			return true;
		});
}