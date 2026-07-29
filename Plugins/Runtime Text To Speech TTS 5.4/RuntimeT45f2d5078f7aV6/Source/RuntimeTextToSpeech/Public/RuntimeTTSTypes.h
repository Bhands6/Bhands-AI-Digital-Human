// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonWriter.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"

#include "Misc/EngineVersionComparison.h"

#if UE_VERSION_OLDER_THAN(5, 0, 0)
#include "Async/Async.h"
#include "Containers/Queue.h"
#include <atomic>
#else
#include "Tasks/Pipe.h"
#endif

#include "Logging/LogCategory.h"
#include "Logging/LogMacros.h"
#include "Logging/LogVerbosity.h"

#include "RuntimeTTSTypes.generated.h"

DECLARE_LOG_CATEGORY_EXTERN(LogRuntimeTTS, Log, All);

/** FPipe isn't supported in UE earlier than 5.0.0, so the task will be launched via async task */
#if UE_VERSION_OLDER_THAN(5, 0, 0)
namespace UE
{
	namespace Tasks
	{
		enum class ETaskPriority : int8
		{
			High,
			Normal,
			Default,
			ForegroundCount,
			BackgroundHigh,
			BackgroundNormal,
			BackgroundLow
		};

		/**
		 * A pipe for launching tasks with the specified priority. This is a highly simplified version of the pipe from UE >= 5.0.0
		 */
		class FTTSPipe
		{
		public:
			FTTSPipe(const FString& InDebugName)
			{
			}

			void Launch(const FString& InDebugName, TUniqueFunction<void()>&& TaskBody, ETaskPriority Priority = ETaskPriority::Default)
			{
				UE_LOG(LogRuntimeTTS, Verbose, TEXT("Pipe isn't supported in UE earlier than 5.0.0. Launching task via async task..."));
				TaskQueue.Enqueue({ InDebugName, MoveTemp(TaskBody), Priority });
				if (!bIsTaskRunning) ExecuteNextTask();
			}

			FString GetDebugName() const { return FString(); }

		private:
			struct FTaskInfo
			{
				FString DebugName;
				TUniqueFunction<void()> TaskBody;
				ETaskPriority Priority;
			};

			void ExecuteNextTask()
			{
				if (TaskQueue.IsEmpty()) { bIsTaskRunning = false; return; }
				bIsTaskRunning = true;
				FTaskInfo TaskInfo;
				TaskQueue.Dequeue(TaskInfo);
				Async(EAsyncExecution::TaskGraph, MoveTemp(TaskInfo.TaskBody), [this]() { ExecuteNextTask(); });
			}

			TQueue<FTaskInfo> TaskQueue;
			std::atomic<bool> bIsTaskRunning{false};
		};
	}
}
#else
namespace UE
{
	namespace Tasks
	{
		using FTTSPipe = FPipe;
	}
}
#endif

/** Struct to hold voice quality information */
USTRUCT(BlueprintType, Category = "Runtime Text To Speech")
struct FTTSVoiceQuality
{
	GENERATED_BODY()

	/** Name of the voice quality */
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Runtime Text To Speech")
	FString QualityName;

	/** URL to the model file for the voice quality */
	FString ModelURL;

	/** URL to the config file for the voice quality (info like sample rate, phoneme set, etc.) */
	FString ConfigURL;

	// TODO: Make this more generic
	/** Custom language code for the voice quality. For now, it's hardcoded in a way that if it's filled, it will use Kokoro model and synthesizing approach */
	TOptional<FString> CustomLanguageCode;

	FTTSVoiceQuality() = default;

	FTTSVoiceQuality(FString InQualityName, FString InModelURL, FString InConfigURL, TOptional<FString> InCustomLanguageCode = TOptional<FString>())
		: QualityName(MoveTemp(InQualityName))
		  , ModelURL(MoveTemp(InModelURL))
		  , ConfigURL(MoveTemp(InConfigURL))
		  , CustomLanguageCode(MoveTemp(InCustomLanguageCode))
	{
	}

	bool operator==(const FTTSVoiceQuality& Other) const
	{
		return QualityName == Other.QualityName && ModelURL == Other.ModelURL && ConfigURL == Other.ConfigURL;
	}

	friend FORCEINLINE uint32 GetTypeHash(const FTTSVoiceQuality& Quality)
	{
		return GetTypeHash(Quality.QualityName) ^ GetTypeHash(Quality.ModelURL) ^ GetTypeHash(Quality.ConfigURL);
	}

	FString ToString() const
	{
		TSharedPtr<FJsonObject> JsonObject = MakeShared<FJsonObject>();
		JsonObject->SetStringField(TEXT("QualityName"), QualityName);
		JsonObject->SetStringField(TEXT("ModelURL"), ModelURL);
		JsonObject->SetStringField(TEXT("ConfigURL"), ConfigURL);

		if (CustomLanguageCode.IsSet())
		{
			JsonObject->SetStringField(TEXT("CustomLanguageCode"), CustomLanguageCode.GetValue());
		}

		FString OutputString;
		TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&OutputString);
		FJsonSerializer::Serialize(JsonObject.ToSharedRef(), Writer);

		return OutputString;
	}

	static bool FromString(const FString& JsonString, FTTSVoiceQuality& OutQuality)
	{
		TSharedPtr<FJsonObject> JsonObject;
		TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonString);

		if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
		{
			UE_LOG(LogTemp, Error, TEXT("Failed to deserialize voice quality"));
			return false;
		}

		// Get all fields with validity checks
		FString QualityName, ModelURL, ConfigURL;

		if (!JsonObject->TryGetStringField(TEXT("QualityName"), QualityName) ||
			!JsonObject->TryGetStringField(TEXT("ModelURL"), ModelURL) ||
			!JsonObject->TryGetStringField(TEXT("ConfigURL"), ConfigURL))
		{
			UE_LOG(LogTemp, Error, TEXT("Failed to deserialize voice quality"));
			return false;
		}

		OutQuality.QualityName = QualityName;
		OutQuality.ModelURL = ModelURL;
		OutQuality.ConfigURL = ConfigURL;

		FString InternalCustomLanguageCode;
		if (JsonObject->TryGetStringField(TEXT("CustomLanguageCode"), InternalCustomLanguageCode))
		{
			OutQuality.CustomLanguageCode = InternalCustomLanguageCode;
		}

		return true;
	}
};

/** Struct to hold voice information */
struct FTTSVoice
{
	TArray<FTTSVoiceQuality> Qualities;

	bool operator==(const FTTSVoice& Other) const
	{
		return Qualities == Other.Qualities;
	}

	friend FORCEINLINE uint32 GetTypeHash(const FTTSVoice& Voice)
	{
		uint32 Hash = 0;
		for (const FTTSVoiceQuality& Quality : Voice.Qualities)
		{
			Hash ^= GetTypeHash(Quality);
		}
		return Hash;
	}
};

/** Struct to hold language information */
struct FTTSLanguage
{
	/** Name of the language */
	FString LanguageName;

	/** Human-readable name of the language for display purposes */
	FString LanguageDisplayName;

	/** Map of voice names to voice information */
	TMap<FString, FTTSVoice> Voices;

	FTTSLanguage() = default;

	bool operator==(const FTTSLanguage& Other) const
	{
		return LanguageName == Other.LanguageName && Voices.OrderIndependentCompareEqual(Other.Voices);
	}

	friend FORCEINLINE uint32 GetTypeHash(const FTTSLanguage& Language)
	{
		uint32 Hash = GetTypeHash(Language.LanguageName);
		for (const TPair<FString, FTTSVoice>& VoicePair : Language.Voices)
		{
			Hash ^= GetTypeHash(VoicePair.Key) ^ GetTypeHash(VoicePair.Value);
		}
		return Hash;
	}
};

/** Struct to hold metadata information for a specific voice quality within a language */
USTRUCT(BlueprintType, meta=(ShortTooltip = "Voice Metadata", ToolTip="Voice Metadata (Runtime TTS)"), Category = "Runtime Text To Speech")
struct FTTSVoiceMetadata
{
	GENERATED_BODY()

	/** Name of the language */
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Runtime Text To Speech")
	FString LanguageName;

	/** Human-readable name of the language for display purposes */
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Runtime Text To Speech")
	FString LanguageDisplayName;

	/** Name of the voice */
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Runtime Text To Speech")
	FString VoiceName;

	/** Quality details of the voice */
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere, Category = "Runtime Text To Speech")
	FTTSVoiceQuality Quality;

	FTTSVoiceMetadata() = default;

	FTTSVoiceMetadata(const FTTSLanguage& InLanguage, const FString& InVoiceName, const FTTSVoiceQuality& InQuality)
        : LanguageName(InLanguage.LanguageName)
          , LanguageDisplayName(InLanguage.LanguageDisplayName)
          , VoiceName(InVoiceName)
          , Quality(InQuality)
    {
    }

	bool operator==(const FTTSVoiceMetadata& Other) const
	{
		return LanguageName == Other.LanguageName && LanguageDisplayName == Other.LanguageDisplayName && VoiceName == Other.VoiceName && Quality == Other.Quality;
	}

	friend FORCEINLINE uint32 GetTypeHash(const FTTSVoiceMetadata& Metadata)
	{
		return GetTypeHash(Metadata.LanguageName) ^ GetTypeHash(Metadata.LanguageDisplayName) ^ GetTypeHash(Metadata.VoiceName) ^ GetTypeHash(Metadata.Quality);
	}

	FString ToString() const
	{
		TSharedPtr<FJsonObject> JsonObject = MakeShared<FJsonObject>();
		JsonObject->SetStringField(TEXT("LanguageName"), LanguageName);
		JsonObject->SetStringField(TEXT("LanguageDisplayName"), LanguageDisplayName);
		JsonObject->SetStringField(TEXT("VoiceName"), VoiceName);
		JsonObject->SetStringField(TEXT("Quality"), Quality.ToString());

		FString OutputString;
		TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&OutputString);
		FJsonSerializer::Serialize(JsonObject.ToSharedRef(), Writer);

		return OutputString;
	}

	static bool FromString(const FString& JsonString, FTTSVoiceMetadata& OutMetadata)
	{
		TSharedPtr<FJsonObject> JsonObject;
		TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonString);

		if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
		{
			UE_LOG(LogRuntimeTTS, Error, TEXT("Failed to deserialize voice metadata"));
			return false;
		}

		// Get all fields with validity checks
		FString LanguageName, LanguageDisplayName, VoiceName, Quality;

		if (!JsonObject->TryGetStringField(TEXT("LanguageName"), LanguageName) ||
			!JsonObject->TryGetStringField(TEXT("LanguageDisplayName"), LanguageDisplayName) ||
			!JsonObject->TryGetStringField(TEXT("VoiceName"), VoiceName) ||
			!JsonObject->TryGetStringField(TEXT("Quality"), Quality))
		{
			UE_LOG(LogRuntimeTTS, Error, TEXT("Failed to deserialize voice metadata"));
			return false;
		}

		OutMetadata.LanguageName = LanguageName;
		OutMetadata.LanguageDisplayName = LanguageDisplayName;
		OutMetadata.VoiceName = VoiceName;
		if (!FTTSVoiceQuality::FromString(Quality, OutMetadata.Quality))
		{
			UE_LOG(LogRuntimeTTS, Error, TEXT("Failed to deserialize voice quality"));
			return false;
		}

		return true;
	}
};
