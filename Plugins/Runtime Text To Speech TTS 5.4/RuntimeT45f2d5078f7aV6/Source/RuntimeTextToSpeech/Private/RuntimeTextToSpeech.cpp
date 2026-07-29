// Georgy Treshchev 2024.

#include "RuntimeTextToSpeech.h"

#include "RuntimeTTSLanguageData.h"
#include "RuntimeTTSLibrary.h"
#include "RuntimeTTSModel.h"
#include "RuntimeTTSModule.h"
#include "Async/Async.h"
#include "Engine/AssetManager.h"
#include "Serialization/BulkData.h"
#include "piper/piper.hpp"
#include "Misc/EngineVersionComparison.h"

FAudioChunkManager_TTS::FAudioChunkManager_TTS(int32 InManagerId)
	: bStreamingMode(false)
	, TimeAccumulator(0.0f)
	, ManagerId(InManagerId)
{
	UE_LOG(LogRuntimeTTS, Verbose, TEXT("Created AudioChunkManager %d"), ManagerId);
}

FAudioChunkManager_TTS::~FAudioChunkManager_TTS()
{
	UE_LOG(LogRuntimeTTS, Verbose, TEXT("Destroyed AudioChunkManager %d"), ManagerId);
	CancelPendingChunks();
}

void FAudioChunkManager_TTS::Tick(float DeltaTime)
{
	FScopeLock Lock(&PendingChunksLock);
    if (PendingChunks.Num() == 0 || !ChunkCallback.IsBound())
    {
        return;
    }

    if (bStreamingMode)
    {
        // In streaming mode, simulate real-time playback
        TimeAccumulator += DeltaTime * PlaybackSpeedFactor;
        
        // Process chunks based on accumulated time
        while (PendingChunks.Num() > 0)
        {
            FPendingAudioChunk& Chunk = PendingChunks[0];
            
            // Calculate how much audio time this chunk represents
            // Each float sample is 4 bytes, and we have NumChannels per frame
            const float ChunkDurationInSeconds = Chunk.AudioData.Num() / (Chunk.SampleRate * Chunk.NumChannels * 4.0f);
            
            // If we've accumulated enough time, process this chunk
            if (TimeAccumulator >= ChunkDurationInSeconds)
            {
                TimeAccumulator -= ChunkDurationInSeconds;
                
                // Deliver the chunk
                ChunkCallback.Execute(
                    Chunk.Owner, 
                    Chunk.AudioData, 
                    Chunk.SampleRate, 
                    Chunk.NumChannels, 
                    Chunk.bIsFinalChunk
                );
                
                // Remove the processed chunk
            	if (PendingChunks.Num() > 0)
            	{
            		PendingChunks.RemoveAt(0);
            	}
            }
            else
            {
                // Not enough time accumulated yet
                break;
            }
        }
    }
    else
    {
        // In non-streaming mode, process all chunks immediately
        for (int32 i = 0; i < PendingChunks.Num(); ++i)
        {
            const FPendingAudioChunk& Chunk = PendingChunks[i];
            ChunkCallback.Execute(
                Chunk.Owner, 
                Chunk.AudioData, 
                Chunk.SampleRate, 
                Chunk.NumChannels,
                Chunk.bIsFinalChunk
            );
        }
        PendingChunks.Empty();
    }
}

bool FAudioChunkManager_TTS::IsTickable() const
{
	FScopeLock Lock(&PendingChunksLock);
    return PendingChunks.Num() > 0;
}

TStatId FAudioChunkManager_TTS::GetStatId() const
{
    RETURN_QUICK_DECLARE_CYCLE_STAT(FAudioChunkManager_TTS, STATGROUP_Tickables);
}

void FAudioChunkManager_TTS::AddAudioData(URuntimeTextToSpeech* Owner, const TArray<uint8>& AudioData, int32 SampleRate, int32 NumChannels, bool bIsFinalChunk)
{
	// Create a pending chunk for all data, including empty chunks
	FPendingAudioChunk NewChunk;
	NewChunk.Owner = Owner;
	NewChunk.AudioData = AudioData;
	NewChunk.SampleRate = SampleRate;
	NewChunk.NumChannels = NumChannels;
	NewChunk.bIsFinalChunk = bIsFinalChunk;
    
	// Add to the queue - all chunks go through the queue, regardless of size
	FScopeLock Lock(&PendingChunksLock);
	PendingChunks.Add(NewChunk);
}

void FAudioChunkManager_TTS::SetChunkCallback(const FOnAudioChunkDelegate& InCallback)
{
    ChunkCallback = InCallback;
}

void FAudioChunkManager_TTS::SetStreamingMode(bool bInStreamingMode)
{
    bStreamingMode = bInStreamingMode;
    
    // Reset time accumulator when changing modes
    TimeAccumulator = 0.0f;
}

void FAudioChunkManager_TTS::CancelPendingChunks()
{
	FScopeLock Lock(&PendingChunksLock);
    PendingChunks.Empty();
    TimeAccumulator = 0.0f;
}

bool FAudioChunkManager_TTS::HasPendingChunks() const
{
	FScopeLock Lock(&PendingChunksLock);
    return PendingChunks.Num() > 0;
}

int32 FAudioChunkManager_TTS::CalculateIdealChunkSize(int32 SampleRate, int32 NumChannels) const
{
    // Calculate a chunk size that represents approximately 100ms of audio
    // Each sample is a float (4 bytes) and we have NumChannels per frame
    const float ChunkDurationInSeconds = 0.1f; // 100ms
    return static_cast<int32>(SampleRate * NumChannels * 4 * ChunkDurationInSeconds);
}

TUniquePtr<UE::Tasks::FTTSPipe> URuntimeTextToSpeech::TextToSpeechTaskPipe = MakeUnique<UE::Tasks::FTTSPipe>(TEXT("RuntimeTextToSpeechTaskPipe"));

void URuntimeTextToSpeech::BeginDestroy()
{
	CancelSpeechSynthesis();
	UObject::BeginDestroy();
	UE_LOG(LogRuntimeTTS, Log, TEXT("RuntimeTextToSpeech object destroyed"));
}

URuntimeTextToSpeech* URuntimeTextToSpeech::CreateRuntimeTextToSpeech()
{
	URuntimeTextToSpeech* NewInstance = NewObject<URuntimeTextToSpeech>();
	return NewInstance;
}

void URuntimeTextToSpeech::TextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegate& OnSpeechResult)
{
	TextToSpeechByObject(VoiceModel, SpeakerId, TextToSpeak, FOnTTSResultDelegateFast::CreateWeakLambda(this, [OnSpeechResult](URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, const TArray<uint8>& AudioData, int32 SampleRate, int32 NumOfChannels)
		{
			OnSpeechResult.ExecuteIfBound(TextToSpeechInstance, bSuccess, AudioData, SampleRate, NumOfChannels);
		}));
}

void URuntimeTextToSpeech::TextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegateFast& OnSpeechResult)
{
    // Accumulator for audio chunks
    struct FAudioAccumulator
    {
        TArray<uint8> AccumulatedAudioData;
        int32 SampleRate = 0;
        int32 NumChannels = 0;
        bool bSuccess = true;
        FString ErrorMessage;
    };

    TSharedPtr<FAudioAccumulator> AudioAccumulator = MakeShared<FAudioAccumulator>();

    // Use the internal method with streaming mode set to false
    InternalTextToSpeechByObject(
        VoiceModel,
        SpeakerId,
        TextToSpeak,
        // Accumulate chunks
        FOnTTSStreamingChunkDelegateFast::CreateLambda([AudioAccumulator, WeakThis = MakeWeakObjectPtr(this)](URuntimeTextToSpeech* TextToSpeechInstance, const TArray<uint8>& ChunkAudioData, int32 SampleRate, int32 NumChannels, bool bIsFinalChunk)
            {
                // Check if this task is still valid
                if (!WeakThis.IsValid() || WeakThis->bIsCancelled)
                {
                    return;
                }

                if (ChunkAudioData.Num() > 0)
                {
                    // Store sample rate and channels from the first chunk
                    if (AudioAccumulator->SampleRate == 0)
                    {
                        AudioAccumulator->SampleRate = SampleRate;
                        AudioAccumulator->NumChannels = NumChannels;
                    }

                    // Append chunk data to the accumulator
                    const int32 CurrentSize = AudioAccumulator->AccumulatedAudioData.Num();
                    AudioAccumulator->AccumulatedAudioData.AddUninitialized(ChunkAudioData.Num());
                    FMemory::Memcpy(AudioAccumulator->AccumulatedAudioData.GetData() + CurrentSize, ChunkAudioData.GetData(), ChunkAudioData.Num());
                }
            }),
        // When complete, call the original callback with accumulated data
        FOnTTSStreamingCompleteDelegateFast::CreateLambda([AudioAccumulator, OnSpeechResult, WeakThis = MakeWeakObjectPtr(this)](URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, const FString& ErrorMessage)
            {
                // If the task was cancelled, notify with a failure
                if (WeakThis.IsValid() && WeakThis->bIsCancelled)
                {
                    OnSpeechResult.ExecuteIfBound(TextToSpeechInstance, false, TArray<uint8>(), 0, 0);
                    return;
                }

                AudioAccumulator->bSuccess = bSuccess;
                AudioAccumulator->ErrorMessage = ErrorMessage;

                if (bSuccess)
                {
                    OnSpeechResult.ExecuteIfBound(TextToSpeechInstance, true, AudioAccumulator->AccumulatedAudioData, AudioAccumulator->SampleRate, AudioAccumulator->NumChannels);
                }
                else
                {
                    UE_LOG(LogRuntimeTTS, Error, TEXT("Text-to-speech synthesis failed: %s"), *ErrorMessage);
                    OnSpeechResult.ExecuteIfBound(TextToSpeechInstance, false, TArray<uint8>(), 0, 0);
                }
            }),
        false // Set streaming mode to false for immediate delivery
    );
}

void URuntimeTextToSpeech::TextToSpeechByName(const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegate& OnSpeechResult)
{
	TextToSpeechByName(VoiceModelName, SpeakerId, TextToSpeak, FOnTTSResultDelegateFast::CreateWeakLambda(this, [OnSpeechResult](URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, const TArray<uint8>& AudioData, int32 SampleRate, int32 NumChannels)
		{
			OnSpeechResult.ExecuteIfBound(TextToSpeechInstance, bSuccess, AudioData, SampleRate, NumChannels);
		}));
}

void URuntimeTextToSpeech::TextToSpeechByName(const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegateFast& OnSpeechResult)
{
	TSoftObjectPtr<URuntimeTTSModel> VoiceModel;
	if (!URuntimeTTSLibrary::GetVoiceModelFromName(VoiceModelName, VoiceModel))
	{
		UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize speech because the voice model with the name '%s' was not found"), *VoiceModelName.ToString());
		OnSpeechResult.ExecuteIfBound(this, false, TArray<uint8>(), 0, 0);
		return;
	}
	TextToSpeechByObject(VoiceModel, SpeakerId, TextToSpeak, OnSpeechResult);
}

void URuntimeTextToSpeech::StreamingTextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegate& OnSpeechChunk, const FOnTTSStreamingCompleteDelegate& OnSpeechComplete)
{
	StreamingTextToSpeechByObject(VoiceModel, SpeakerId, TextToSpeak,
		FOnTTSStreamingChunkDelegateFast::CreateWeakLambda(this, [OnSpeechChunk](URuntimeTextToSpeech* TextToSpeechInstance, const TArray<uint8>& ChunkAudioData, int32 SampleRate, int32 NumOfChannels, bool bIsFinalChunk)
			{
				OnSpeechChunk.ExecuteIfBound(TextToSpeechInstance, ChunkAudioData, SampleRate, NumOfChannels, bIsFinalChunk);
			}),
		FOnTTSStreamingCompleteDelegateFast::CreateWeakLambda(this, [OnSpeechComplete](URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, const FString& ErrorMessage)
			{
				OnSpeechComplete.ExecuteIfBound(TextToSpeechInstance, bSuccess, ErrorMessage);
			}));
}

void URuntimeTextToSpeech::StreamingTextToSpeechByName(const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegate& OnSpeechChunk, const FOnTTSStreamingCompleteDelegate& OnSpeechComplete)
{
	StreamingTextToSpeechByName(VoiceModelName, SpeakerId, TextToSpeak,
		FOnTTSStreamingChunkDelegateFast::CreateWeakLambda(this, [OnSpeechChunk](URuntimeTextToSpeech* TextToSpeechInstance, const TArray<uint8>& ChunkAudioData, int32 SampleRate, int32 NumOfChannels, bool bIsFinalChunk)
			{
				OnSpeechChunk.ExecuteIfBound(TextToSpeechInstance, ChunkAudioData, SampleRate, NumOfChannels, bIsFinalChunk);
			}),
		FOnTTSStreamingCompleteDelegateFast::CreateWeakLambda(this, [OnSpeechComplete](URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, const FString& ErrorMessage)
			{
				OnSpeechComplete.ExecuteIfBound(TextToSpeechInstance, bSuccess, ErrorMessage);
			}));
}

void URuntimeTextToSpeech::StreamingTextToSpeechByName(const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegateFast& OnSpeechChunk, const FOnTTSStreamingCompleteDelegateFast& OnSpeechComplete)
{
	TSoftObjectPtr<URuntimeTTSModel> VoiceModel;
	if (!URuntimeTTSLibrary::GetVoiceModelFromName(VoiceModelName, VoiceModel))
	{
		UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the voice model with the name '%s' was not found"), *VoiceModelName.ToString());
		OnSpeechComplete.ExecuteIfBound(this, false, FString::Printf(TEXT("Voice model '%s' not found"), *VoiceModelName.ToString()));
		return;
	}
	StreamingTextToSpeechByObject(VoiceModel, SpeakerId, TextToSpeak, OnSpeechChunk, OnSpeechComplete);
}

void URuntimeTextToSpeech::StreamingTextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegateFast& OnSpeechChunk, const FOnTTSStreamingCompleteDelegateFast& OnSpeechComplete)
{
	// Use the internal method with streaming mode set to true
	InternalTextToSpeechByObject(
		VoiceModel,
		SpeakerId,
		TextToSpeak,
		OnSpeechChunk,
		OnSpeechComplete,
		true // Set streaming mode to true for simulated real-time delivery
	);
}

void URuntimeTextToSpeech::InternalTextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegateFast& OnSpeechChunk, const FOnTTSStreamingCompleteDelegateFast& OnSpeechComplete, bool bUseStreamingMode)
{
	// Reset cancellation flag before starting a new synthesis
	bIsCancelled = false;
    
	// Create a new chunk manager for this request
	int32 RequestId = CreateChunkManagerForRequest(bUseStreamingMode);
	TSharedPtr<FAudioChunkManager_TTS> ChunkManager = AudioChunkManagers[RequestId];
    
	// Configure the chunk manager according to the requested mode
	ChunkManager->SetStreamingMode(bUseStreamingMode);
	ChunkManager->CancelPendingChunks();

	TSharedPtr<FOnTTSStreamingCompleteDelegateFast> CompletionDelegate = MakeShared<FOnTTSStreamingCompleteDelegateFast>(OnSpeechComplete);
    
	// Set up the callback to forward chunks to the caller
	ChunkManager->SetChunkCallback(FAudioChunkManager_TTS::FOnAudioChunkDelegate::CreateWeakLambda(this,
		[OnSpeechChunk, CompletionDelegate, RequestId, this](URuntimeTextToSpeech* Owner, const TArray<uint8>& ChunkData, int32 SampleRate, int32 NumChannels, bool bIsFinalChunk)
		{
			OnSpeechChunk.ExecuteIfBound(Owner, ChunkData, SampleRate, NumChannels, bIsFinalChunk);

			if (bIsFinalChunk)
			{
				CompletionDelegate->ExecuteIfBound(Owner, true, TEXT(""));
                
				// Clean up the chunk manager
				RemoveChunkManager(RequestId);
			}
		}
	));

	const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
	if (!RuntimeTextToSpeechModulePtr)
	{
		UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the RuntimeTextToSpeech module was not found"));
		OnSpeechComplete.ExecuteIfBound(this, false, TEXT("RuntimeTextToSpeech module not found"));
		return;
	}

	const FString LanguageDataAssetPath = RuntimeTextToSpeechModulePtr->GetLanguageDataAssetPath();
	TSoftObjectPtr<URuntimeTTSLanguageData> LazyTTSLanguageData = TSoftObjectPtr<URuntimeTTSLanguageData>(FSoftObjectPath(LanguageDataAssetPath));

	const FString KokoroOnnxVoiceModelAssetPath = RuntimeTextToSpeechModulePtr->GetKokoroOnnxVoiceModelAssetPath();
	TSoftObjectPtr<URuntimeTTSModel> LazyKokoroOnnxVoiceModel = TSoftObjectPtr<URuntimeTTSModel>(FSoftObjectPath(KokoroOnnxVoiceModelAssetPath));

	const TArray<FSoftObjectPath> AssetsToLoad = TArray<FSoftObjectPath>{ LazyTTSLanguageData.ToSoftObjectPath(), VoiceModel.ToSoftObjectPath(), LazyKokoroOnnxVoiceModel.ToSoftObjectPath() };
	UAssetManager::GetStreamableManager().RequestAsyncLoad(AssetsToLoad, [WeakThis = MakeWeakObjectPtr(this), ChunkManager, VoiceModel, SpeakerId, TextToSpeak, OnSpeechChunk, OnSpeechComplete, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]()
		{
			if (!WeakThis.Get())
			{
				UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the text-to-speech object was destroyed"));
				OnSpeechComplete.ExecuteIfBound(nullptr, false, TEXT("Text-to-speech object was destroyed"));
				return;
			}

			// Check if this task has been cancelled
			if (WeakThis->bIsCancelled)
			{
				UE_LOG(LogRuntimeTTS, Log, TEXT("Synthesis was cancelled before assets were loaded"));
				OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, TEXT("Synthesis was cancelled"));
				return;
			}

			if (!LazyTTSLanguageData.Get())
			{
				UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the language data asset was not found.\nConsider re-launching the editor to refresh the asset registry"));
				OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, TEXT("Language data asset not found"));
				return;
			}

			if (!VoiceModel.Get())
			{
				UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the voice model '%s' was not found.\nMake sure the voice model is downloaded via the plugin settings"), *VoiceModel.ToSoftObjectPath().ToString());
				OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("Voice model '%s' not found"), *VoiceModel.ToSoftObjectPath().ToString()));
				return;
			}

			// If Kokoro is being used, we need to load the Kokoro onnx asset model as well
			// TODO: Generalize if possible
			if (VoiceModel->VoiceModelMetadata.Quality.CustomLanguageCode.IsSet())
			{
				if (!LazyKokoroOnnxVoiceModel.Get())
				{
					UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the Kokoro Onnx voice model '%s' was not found.\nMake sure the voice model is downloaded via the plugin settings"), *LazyKokoroOnnxVoiceModel.ToSoftObjectPath().ToString());
					OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("Kokoro Onnx voice model '%s' not found"), *LazyKokoroOnnxVoiceModel.ToSoftObjectPath().ToString()));
					return;
				}
				LazyKokoroOnnxVoiceModel->AddToRoot();
			}

			VoiceModel->AddToRoot();
			LazyTTSLanguageData->AddToRoot();
			LazyTTSLanguageData->SetupCallbacks();

			URuntimeTextToSpeech::TextToSpeechTaskPipe->Launch(URuntimeTextToSpeech::TextToSpeechTaskPipe->GetDebugName(), [WeakThis = MakeWeakObjectPtr(WeakThis.Get()), ChunkManager, OnSpeechChunk, OnSpeechComplete, LazyTTSLanguageData, VoiceModel, SpeakerId, TextToSpeak, LazyKokoroOnnxVoiceModel]() mutable
				{
					auto RemoveRootedAssets = [WeakThis, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
					{
						AsyncTask(ENamedThreads::GameThread, [WeakThis, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
						{
							if (LazyTTSLanguageData.Get() && LazyTTSLanguageData->IsRooted())
							{
								LazyTTSLanguageData->RemoveFromRoot();
							}
							if (VoiceModel.Get() && VoiceModel->IsRooted())
							{
								VoiceModel->RemoveFromRoot();
							}
							if (VoiceModel.Get() && VoiceModel->VoiceModelMetadata.Quality.CustomLanguageCode.IsSet() && LazyKokoroOnnxVoiceModel.Get() && LazyKokoroOnnxVoiceModel->IsRooted())
							{
								LazyKokoroOnnxVoiceModel->RemoveFromRoot();
							}
						});
					};

					if (!WeakThis.IsValid())
					{
						UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the text-to-speech object was destroyed"));
						AsyncTask(ENamedThreads::GameThread, [OnSpeechComplete]()
						{
							OnSpeechComplete.ExecuteIfBound(nullptr, false, TEXT("Text-to-speech object was destroyed"));
						});
						return;
					}

					// Check if this task has been cancelled
					if (WeakThis->bIsCancelled)
					{
						UE_LOG(LogRuntimeTTS, Log, TEXT("Synthesis was cancelled before processing started"));
						AsyncTask(ENamedThreads::GameThread, [WeakThis, RemoveRootedAssets, OnSpeechComplete]() mutable
						{
							RemoveRootedAssets();
							OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, TEXT("Synthesis was cancelled"));
						});
						return;
					}

					// If there're simultaneous attempts to perform TTS, voice model or language data assets might already be not rooted, so we need to ensure that they are added to root within the task pipe execution
					AsyncTask(ENamedThreads::GameThread, [WeakThis, ChunkManager, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
					{
						if (WeakThis.IsValid())
						{
							if (VoiceModel.Get() && !VoiceModel->IsRooted())
							{
								VoiceModel->AddToRoot();
							}

							if (!LazyTTSLanguageData->IsRooted())
							{
								LazyTTSLanguageData->AddToRoot();
							}

							// If Kokoro is being used, we need to load the Kokoro onnx asset model as well
							// TODO: Generalize if possible
							if (VoiceModel->VoiceModelMetadata.Quality.CustomLanguageCode.IsSet() && LazyKokoroOnnxVoiceModel.Get() && !LazyKokoroOnnxVoiceModel->IsRooted())
							{
								LazyKokoroOnnxVoiceModel->AddToRoot();
							}
						}
					});

					void* ModelDataPtr = nullptr;
					VoiceModel->VoiceModelBulkData.GetCopy(&ModelDataPtr, true);
					const int64 ModelBulkDataSize = VoiceModel->VoiceModelBulkData.GetBulkDataSize();

					if (!ModelDataPtr || ModelBulkDataSize <= 0)
					{
						UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the voice model data for '%s' is empty.\nConsider re-downloading the voice model"), *VoiceModel.ToSoftObjectPath().ToString());
						AsyncTask(ENamedThreads::GameThread, [WeakThis, RemoveRootedAssets, OnSpeechComplete, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
						{
							RemoveRootedAssets();
							OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("Voice model data for '%s' is empty"), *VoiceModel.ToSoftObjectPath().ToString()));
						});
						FMemory::Free(ModelDataPtr);
						return;
					}

#if UE_VERSION_OLDER_THAN(5, 0, 0)
					const std::string VoiceModelConfigStdStr = TCHAR_TO_UTF8(*VoiceModel->VoiceModelConfig);
					const std::string TextToSpeakStdStr = TCHAR_TO_UTF8(*TextToSpeak);
#else
					const auto VoiceModelConfig_UTF8 = StringCast<UTF8CHAR>(*VoiceModel->VoiceModelConfig);
					const std::string VoiceModelConfigStdStr = (const char*)VoiceModelConfig_UTF8.Get();

					const auto TextToSpeak_UTF8 = StringCast<UTF8CHAR>(*TextToSpeak);
					const std::string TextToSpeakStdStr = (const char*)TextToSpeak_UTF8.Get();
#endif

					// Cancellation check callback that will be passed to the synthesis engines
					auto CancellationCheck = [WeakThis]() -> bool
					{
						return !WeakThis.IsValid() || WeakThis->bIsCancelled;
					};

					// If Kokoro
					// TODO: Revise if possible
					if (VoiceModel->VoiceModelMetadata.Quality.CustomLanguageCode.IsSet())
					{
#if UE_VERSION_OLDER_THAN(5, 0, 0)
						const std::string CustomLanguageCodeStdStr = TCHAR_TO_UTF8(*VoiceModel->VoiceModelMetadata.Quality.CustomLanguageCode.GetValue());
#else
						const auto CustomLanguageCode_UTF8 = StringCast<UTF8CHAR>(*VoiceModel->VoiceModelMetadata.Quality.CustomLanguageCode.GetValue());
						const std::string CustomLanguageCodeStdStr = (const char*)CustomLanguageCode_UTF8.Get();
#endif

						void* KokoroOnnxDataPtr = nullptr;
						LazyKokoroOnnxVoiceModel->VoiceModelBulkData.GetCopy(&KokoroOnnxDataPtr, true);
						const int64 KokoroOnnxBulkDataSize = LazyKokoroOnnxVoiceModel->VoiceModelBulkData.GetBulkDataSize();

						if (!KokoroOnnxDataPtr || KokoroOnnxBulkDataSize <= 0)
						{
							UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the Kokoro Onnx voice model data for '%s' is empty.\nConsider re-downloading the voice model"), *VoiceModel.ToSoftObjectPath().ToString());
							AsyncTask(ENamedThreads::GameThread, [WeakThis, RemoveRootedAssets, OnSpeechComplete, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
								{
									RemoveRootedAssets();
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("Kokoro Onnx voice model data for '%s' is empty"), *VoiceModel.ToSoftObjectPath().ToString()));
								});
							FMemory::Free(KokoroOnnxDataPtr);
							FMemory::Free(ModelDataPtr);
							return;
						}

						if (!kokoro::initialize())
						{
							UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the TTS engine failed to initialize for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString());
							AsyncTask(ENamedThreads::GameThread, [WeakThis, RemoveRootedAssets, OnSpeechComplete, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
								{
									RemoveRootedAssets();
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("TTS engine failed to initialize for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString()));
								});
							FMemory::Free(KokoroOnnxDataPtr);
							FMemory::Free(ModelDataPtr);
							return;
						}

						kokoro::FVoiceKokoroConfig KokoroConfig;
						if (!kokoro::loadVoice(KokoroOnnxDataPtr, KokoroOnnxBulkDataSize, ModelDataPtr, ModelBulkDataSize, VoiceModelConfigStdStr, KokoroConfig))
						{
							UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the voice model failed to load"));
							kokoro::terminate();
							AsyncTask(ENamedThreads::GameThread, [WeakThis, RemoveRootedAssets, OnSpeechComplete, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
								{
									RemoveRootedAssets();
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, TEXT("Voice model failed to load"));
								});
							FMemory::Free(KokoroOnnxDataPtr);
							FMemory::Free(ModelDataPtr);
							return;
						}

						const int32 SampleRate = KokoroConfig.Style.sampleRate;
						const int32 NumOfChannels = KokoroConfig.Style.channels;
						const bool bSynthesisSuccess = kokoro::textToAudio(KokoroConfig, TextToSpeakStdStr, CustomLanguageCodeStdStr, 1,
							[WeakThis, ChunkManager, OnSpeechChunk, SampleRate, NumOfChannels, CancellationCheck, RemoveRootedAssets](TArray<float>&& InAudioBuffer) mutable
							{
								// Check for cancellation
								if (CancellationCheck())
								{
									UE_LOG(LogRuntimeTTS, Log, TEXT("Synthesis cancelled during audio chunk processing"));
									return;
								}

								UE_LOG(LogRuntimeTTS, Log, TEXT("Received audio buffer with %d samples as a result of text-to-speech synthesis"), InAudioBuffer.Num());

								if (InAudioBuffer.Num() > 0)
								{
									TArray<uint8> ChunkAudioData;
									ChunkAudioData.AddUninitialized(InAudioBuffer.Num() * sizeof(float));
									if (FMemory::Memcpy(ChunkAudioData.GetData(), InAudioBuffer.GetData(), InAudioBuffer.Num() * sizeof(float)))
									{
										// Determine if this is the final chunk (for Kokoro, we don't know in advance)
										const bool bIsFinalChunk = false; // We'll mark the last chunk in the complete callback

										AsyncTask(ENamedThreads::GameThread, [WeakThis, ChunkManager, ChunkAudioData = MoveTemp(ChunkAudioData), SampleRate, NumOfChannels, bIsFinalChunk, OnSpeechChunk, CancellationCheck, RemoveRootedAssets]() mutable
										{
											// Check for cancellation before sending the chunk
											if (CancellationCheck())
											{
												UE_LOG(LogRuntimeTTS, Log, TEXT("Synthesis cancelled during audio chunk processing"));
												return;
											}

											if (WeakThis.IsValid() && ChunkManager.IsValid())
											{
												ChunkManager->AddAudioData(WeakThis.Get(), ChunkAudioData, SampleRate, NumOfChannels, bIsFinalChunk);
											}
										});
									}
								}
							},
							CancellationCheck // Pass the cancellation check to Kokoro
						);

						kokoro::terminate();

						FMemory::Free(KokoroOnnxDataPtr);
						FMemory::Free(ModelDataPtr);

						AsyncTask(ENamedThreads::GameThread, [WeakThis, ChunkManager, RemoveRootedAssets, OnSpeechChunk, OnSpeechComplete, bSynthesisSuccess, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel, SampleRate = KokoroConfig.Style.sampleRate, NumOfChannels = KokoroConfig.Style.channels, CancellationCheck]() mutable
							{
								RemoveRootedAssets();

								// Check for cancellation
								if (CancellationCheck())
								{
									UE_LOG(LogRuntimeTTS, Log, TEXT("Synthesis cancelled before sending final result"));
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, TEXT("Synthesis was cancelled"));
									return;
								}

								// Send an empty final chunk to indicate completion
								if (bSynthesisSuccess && WeakThis.IsValid() && ChunkManager.IsValid())
								{
									TArray<uint8> EmptyChunk;
									ChunkManager->AddAudioData(WeakThis.Get(), EmptyChunk, SampleRate, NumOfChannels, true);
								}

								if (!bSynthesisSuccess)
								{
									UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the TTS engine failed to synthesize the audio for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString());
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("TTS engine failed to synthesize audio for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString()));
								}
							});
					}
					else
					{
						if (!piper::initialize())
						{
							UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the TTS engine failed to initialize for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString());
							AsyncTask(ENamedThreads::GameThread, [WeakThis, RemoveRootedAssets, OnSpeechComplete, VoiceModel, LazyTTSLanguageData, LazyKokoroOnnxVoiceModel]() mutable
								{
									RemoveRootedAssets();
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("TTS engine failed to initialize for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString()));
								});
							FMemory::Free(ModelDataPtr);
							return;
						}

						piper::Voice VoiceInfo;
						if (const TArray<uint8>* VoiceAudioKey = LazyTTSLanguageData->LanguageDictionaries.Find(TEXT("voice_audio_key")))
						{
							VoiceInfo.phonemizeConfig.voiceKey = std::vector<uint8_t>(VoiceAudioKey->GetData(), VoiceAudioKey->GetData() + VoiceAudioKey->Num());
						}

						if (!piper::loadVoice(ModelDataPtr, ModelBulkDataSize, VoiceModelConfigStdStr, VoiceInfo))
						{
							UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the voice model failed to load"));
							piper::terminate();
							AsyncTask(ENamedThreads::GameThread, [WeakThis, RemoveRootedAssets, OnSpeechComplete, VoiceModel, LazyTTSLanguageData]() mutable
								{
									RemoveRootedAssets();
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, TEXT("Voice model failed to load"));
								});
							FMemory::Free(ModelDataPtr);
							return;
						}

						if (VoiceInfo.modelConfig.speakerIdMap.has_value() && FMath::IsWithin(static_cast<int32>(SpeakerId), 0, static_cast<int32>(VoiceInfo.modelConfig.speakerIdMap->size())))
						{
							VoiceInfo.synthesisConfig.speakerId = SpeakerId;
							UE_LOG(LogRuntimeTTS, Log, TEXT("Using speaker ID '%d' for voice model '%s'"), SpeakerId, *VoiceModel.ToSoftObjectPath().ToString());
						}

						piper::SynthesisResult SynthesisResult;
						const int32 SampleRate = VoiceInfo.synthesisConfig.sampleRate;
						const int32 NumOfChannels = VoiceInfo.synthesisConfig.channels;
						const bool bSynthesisSuccess = piper::textToAudio(
							VoiceInfo, TextToSpeakStdStr, SynthesisResult, [WeakThis, ChunkManager, OnSpeechChunk, SampleRate, NumOfChannels, CancellationCheck](TArray<float>&& InAudioBuffer) mutable
							{
								// Check for cancellation
								if (CancellationCheck())
								{
									UE_LOG(LogRuntimeTTS, Log, TEXT("Synthesis cancelled during audio chunk processing"));
									return;
								}

								UE_LOG(LogRuntimeTTS, Log, TEXT("Received audio buffer with %d samples as a result of text-to-speech synthesis"), InAudioBuffer.Num());

								if (InAudioBuffer.Num() > 0)
								{
									TArray<uint8> ChunkAudioData;
									ChunkAudioData.AddUninitialized(InAudioBuffer.Num() * sizeof(float));
									if (FMemory::Memcpy(ChunkAudioData.GetData(), InAudioBuffer.GetData(), InAudioBuffer.Num() * sizeof(float)))
									{
										// Determine if this is the final chunk (for piper, we don't know in advance)
										const bool bIsFinalChunk = false; // We'll mark the last chunk in the complete callback

										AsyncTask(ENamedThreads::GameThread, [WeakThis, ChunkManager, ChunkAudioData = MoveTemp(ChunkAudioData), SampleRate, NumOfChannels, bIsFinalChunk, OnSpeechChunk, CancellationCheck]() mutable
										{
											// Check for cancellation before sending the chunk
											if (CancellationCheck())
											{
												return;
											}

											if (WeakThis.IsValid() && ChunkManager.IsValid())
											{
												ChunkManager->AddAudioData(WeakThis.Get(), ChunkAudioData, SampleRate, NumOfChannels, bIsFinalChunk);
											}
										});
									}
								}
							},
							CancellationCheck // Pass the cancellation check to Piper
						);

						piper::terminate();

						FMemory::Free(ModelDataPtr);

						AsyncTask(ENamedThreads::GameThread, [WeakThis, ChunkManager, RemoveRootedAssets, OnSpeechChunk, OnSpeechComplete, bSynthesisSuccess, VoiceModel, LazyTTSLanguageData, SampleRate = VoiceInfo.synthesisConfig.sampleRate, NumOfChannels = VoiceInfo.synthesisConfig.channels, CancellationCheck]() mutable
							{
								RemoveRootedAssets();

								// Check for cancellation
								if (CancellationCheck())
								{
									UE_LOG(LogRuntimeTTS, Log, TEXT("Synthesis cancelled before sending final result"));
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, TEXT("Synthesis was cancelled"));
									return;
								}

								// Send an empty final chunk to indicate completion
								if (bSynthesisSuccess && WeakThis.IsValid() && ChunkManager.IsValid())
								{
									TArray<uint8> EmptyChunk;
									ChunkManager->AddAudioData(WeakThis.Get(), EmptyChunk, SampleRate, NumOfChannels, true);
								}

								if (!bSynthesisSuccess)
								{
									UE_LOG(LogRuntimeTTS, Error, TEXT("Unable to synthesize streaming speech because the TTS engine failed to synthesize the audio for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString());
									OnSpeechComplete.ExecuteIfBound(WeakThis.Get(), false, FString::Printf(TEXT("TTS engine failed to synthesize audio for voice model '%s'"), *VoiceModel.ToSoftObjectPath().ToString()));
								}
							});
					}
				}, UE::Tasks::ETaskPriority::BackgroundHigh);
		}, FStreamableManager::AsyncLoadHighPriority);
}

bool URuntimeTextToSpeech::CancelSpeechSynthesis()
{
	// Set cancellation flag
	bIsCancelled = true;

	// Log the cancellation
	UE_LOG(LogRuntimeTTS, Log, TEXT("Cancelling text-to-speech synthesis"));

	return true;
}

int32 URuntimeTextToSpeech::CreateChunkManagerForRequest(bool bUseStreamingMode)
{
	int32 RequestId = NextRequestId++;
	TSharedPtr<FAudioChunkManager_TTS> NewManager = MakeShared<FAudioChunkManager_TTS>(RequestId);
	NewManager->SetStreamingMode(bUseStreamingMode);
	AudioChunkManagers.Add(RequestId, NewManager);
	UE_LOG(LogRuntimeTTS, Verbose, TEXT("Created chunk manager %d for request (streaming mode: %s)"), RequestId, bUseStreamingMode ? TEXT("true") : TEXT("false"));
	return RequestId;
}

void URuntimeTextToSpeech::RemoveChunkManager(int32 RequestId)
{
	if (AudioChunkManagers.Contains(RequestId))
	{
		UE_LOG(LogRuntimeTTS, Verbose, TEXT("Removing chunk manager %d"), RequestId);
		AudioChunkManagers.Remove(RequestId);
	}
}
