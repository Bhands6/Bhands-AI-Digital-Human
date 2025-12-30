// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "RuntimeTTSModel.h"
#include "HAL/ThreadSafeBool.h"
#include "Tickable.h"
#include "Misc/ScopeLock.h"
#include "RuntimeTextToSpeech.generated.h"

class URuntimeTextToSpeech;

DECLARE_DYNAMIC_DELEGATE_FiveParams(FOnTTSResultDelegate, URuntimeTextToSpeech*, TextToSpeechInstance, bool, bSuccess, const TArray<uint8>&, AudioData, int32, SampleRate, int32, NumOfChannels);

DECLARE_DELEGATE_FiveParams(FOnTTSResultDelegateFast, URuntimeTextToSpeech*, bool, const TArray<uint8>&, int32, int32);

// Delegates for streaming TTS
DECLARE_DYNAMIC_DELEGATE_FiveParams(FOnTTSStreamingChunkDelegate, URuntimeTextToSpeech*, TextToSpeechInstance, const TArray<uint8>&, ChunkAudioData, int32, SampleRate, int32, NumOfChannels, bool, bIsFinalChunk);

DECLARE_DELEGATE_FiveParams(FOnTTSStreamingChunkDelegateFast, URuntimeTextToSpeech*, const TArray<uint8>&, int32, int32, bool);

// Delegates for streaming TTS completion
DECLARE_DYNAMIC_DELEGATE_ThreeParams(FOnTTSStreamingCompleteDelegate, URuntimeTextToSpeech*, TextToSpeechInstance, bool, bSuccess, const FString&, ErrorMessage);

DECLARE_DELEGATE_ThreeParams(FOnTTSStreamingCompleteDelegateFast, URuntimeTextToSpeech*, bool, const FString&);


class RUNTIMETEXTTOSPEECH_API FAudioChunkManager_TTS : public FTickableGameObject
{
public:
    // Delegate for delivering audio chunks
    DECLARE_DELEGATE_FiveParams(FOnAudioChunkDelegate, URuntimeTextToSpeech*, const TArray<uint8>&, int32, int32, bool);

	FAudioChunkManager_TTS(int32 InManagerId = 0);
    virtual ~FAudioChunkManager_TTS() override;

    // FTickableGameObject interface
    virtual void Tick(float DeltaTime) override;
    virtual bool IsTickable() const override;
    virtual TStatId GetStatId() const override;
	virtual bool IsTickableInEditor() const override { return true; }

    // Add a large chunk of audio data to be processed
    void AddAudioData(URuntimeTextToSpeech* Owner, const TArray<uint8>& AudioData, int32 SampleRate, int32 NumChannels, bool bIsFinalChunk);
    
    // Set the callback to be called when a chunk is ready
    void SetChunkCallback(const FOnAudioChunkDelegate& InCallback);
    
    // Set streaming mode (true = simulate real-time playback, false = return chunks immediately)
    void SetStreamingMode(bool bInStreamingMode);
    
    // Cancel all pending chunks
    void CancelPendingChunks();
    
    // Check if there are pending chunks
    bool HasPendingChunks() const;

private:
    // Calculate the ideal chunk size based on sample rate and format
    int32 CalculateIdealChunkSize(int32 SampleRate, int32 NumChannels) const;

    // Struct to hold pending audio data
    struct FPendingAudioChunk
    {
        URuntimeTextToSpeech* Owner;
        TArray<uint8> AudioData;
        int32 SampleRate;
        int32 NumChannels;
        bool bIsFinalChunk;
        float TimeAccumulator; // For real-time simulation
    };

    // Queue of pending audio chunks
	mutable FCriticalSection PendingChunksLock;
    TArray<FPendingAudioChunk> PendingChunks;
    
    // Callback to deliver audio chunks
    FOnAudioChunkDelegate ChunkCallback;
    
    // Whether to simulate real-time playback
    bool bStreamingMode;
    
    // Time accumulator for real-time simulation
    float TimeAccumulator;
    
    // Factor for real-time simulation (1.5x real-time for now)
    const float PlaybackSpeedFactor = 1.5f;
    
    // Maximum size for individual chunks (in bytes)
    const int32 MaxChunkSize = 32768; // 32KB

	// Unique ID for this manager
	int32 ManagerId;
};

/**
 * Runtime Text-to-Speech class for converting text to audio using voice models
 */
UCLASS(BlueprintType, Category = "Runtime Text To Speech")
class RUNTIMETEXTTOSPEECH_API URuntimeTextToSpeech : public UObject
{
	GENERATED_BODY()

	virtual void BeginDestroy() override;

public:
	/**
	 * Instantiate a RuntimeTextToSpeech object
	 *
	 * @return The RuntimeTextToSpeech object. Call TextToSpeechByObject or TextToSpeechByName to synthesize speech
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	static URuntimeTextToSpeech* CreateRuntimeTextToSpeech();

	/**
	 * Synthesize speech using a voice model object (Recommended for UE 5.3 and earlier. For UE 5.4 and later, use TextToSpeechByName)
	 * @param VoiceModel The voice model to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechResult The delegate to call when the conversion is complete
	 * @note In Blueprints, if downloaded models are not visible, open the dropdown for "Voice Model", click the settings (gear icon), and enable both "Show Plugin Content" and "Show Engine Content"
	 */
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Text To Speech (By Object)"), Category = "Runtime Text To Speech")
	void TextToSpeechByObject(UPARAM(meta = (AllowAbstract = "false")) TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegate& OnSpeechResult);

	/**
	 * Synthesize speech using a voice model object. Suitable for use in C++. For an easier selection of voice models, use TextToSpeechByName
	 * @param VoiceModel The voice model to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechResult The delegate to call when the conversion is complete
	 */
	void TextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegateFast& OnSpeechResult);

	/**
	 * Synthesize speech using a voice model name (Recommended for UE 5.4 and later. For UE 5.3 and earlier, use TextToSpeechByObject)
	 * @param VoiceModelName The voice model name to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechResult The delegate to call when the conversion is complete
	 */
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Text To Speech (By Name)"), Category = "Runtime Text To Speech")
	void TextToSpeechByName(UPARAM(Meta=(GetOptions="RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames")) const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegate& OnSpeechResult);

	/**
	 * Synthesize speech using a voice model name. Recommended for use in C++
	 * @param VoiceModelName The voice model name to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechResult The delegate to call when the conversion is complete
	 * @note To get the list of downloaded voice model names for the VoiceModelName parameter, use URuntimeTTSLibrary::GetDownloadedVoiceModelNames
	 */
	void TextToSpeechByName(const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSResultDelegateFast& OnSpeechResult);

	/**
	 * Synthesize streaming speech using a voice model object
	 * @param VoiceModel The voice model to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechChunk The delegate to call for each chunk of audio data
	 * @param OnSpeechComplete The delegate to call when the conversion is complete
	 */
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Streaming Text To Speech (By Object)"), Category = "Runtime Text To Speech")
	void StreamingTextToSpeechByObject(UPARAM(meta = (AllowAbstract = "false")) TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegate& OnSpeechChunk, const FOnTTSStreamingCompleteDelegate& OnSpeechComplete);

	/**
	 * Synthesize streaming speech using a voice model object. Suitable for use in C++.
	 * @param VoiceModel The voice model to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechChunk The delegate to call for each chunk of audio data
	 * @param OnSpeechComplete The delegate to call when the conversion is complete
	 */
	void StreamingTextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegateFast& OnSpeechChunk, const FOnTTSStreamingCompleteDelegateFast& OnSpeechComplete);

	/**
	 * Synthesize streaming speech using a voice model name
	 * @param VoiceModelName The voice model name to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechChunk The delegate to call for each chunk of audio data
	 * @param OnSpeechComplete The delegate to call when the conversion is complete
	 */
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Streaming Text To Speech (By Name)"), Category = "Runtime Text To Speech")
	void StreamingTextToSpeechByName(UPARAM(Meta=(GetOptions="RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames")) const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegate& OnSpeechChunk, const FOnTTSStreamingCompleteDelegate& OnSpeechComplete);

	/**
	 * Synthesize streaming speech using a voice model name. Recommended for use in C++
	 * @param VoiceModelName The voice model name to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechChunk The delegate to call for each chunk of audio data
	 * @param OnSpeechComplete The delegate to call when the conversion is complete
	 */
	void StreamingTextToSpeechByName(const FName VoiceModelName, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegateFast& OnSpeechChunk, const FOnTTSStreamingCompleteDelegateFast& OnSpeechComplete);

private:
	/**
	 * Internal method to handle text-to-speech processing for both streaming and non-streaming modes
	 * @param VoiceModel The voice model to use for the conversion
	 * @param SpeakerId The speaker ID to use for the conversion
	 * @param TextToSpeak The text to convert to speech
	 * @param OnSpeechChunk The delegate to call for each chunk of audio data
	 * @param OnSpeechComplete The delegate to call when the conversion is complete
	 * @param bUseStreamingMode Whether to use streaming mode (true) or immediate mode (false)
	 */
	void InternalTextToSpeechByObject(TSoftObjectPtr<URuntimeTTSModel> VoiceModel, const int32 SpeakerId, const FString& TextToSpeak, const FOnTTSStreamingChunkDelegateFast& OnSpeechChunk, const FOnTTSStreamingCompleteDelegateFast& OnSpeechComplete, bool bUseStreamingMode);
	
protected:
	/** Required to enforce single-task execution for Text-to-Speech, as internal logic mandates sequential processing */
	static TUniquePtr<UE::Tasks::FTTSPipe> TextToSpeechTaskPipe;

private:
	/** Flag to track if synthesis has been cancelled */
	FThreadSafeBool bIsCancelled;
    
public:
	/**
	 * Cancels any ongoing text-to-speech synthesis
	 * @return True if there was an ongoing synthesis to cancel
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	bool CancelSpeechSynthesis();

	/**
	 * Check if the last synthesis operation was cancelled
	 * @return True if the synthesis was cancelled
	 */
	UFUNCTION(BlueprintCallable, Category = "Runtime Text To Speech")
	bool WasCancelled() const { return bIsCancelled; }

private:
	/** Map of request IDs to audio chunk managers for handling multiple simultaneous requests */
	TMap<int32, TSharedPtr<FAudioChunkManager_TTS>> AudioChunkManagers;
    
	/** Counter for generating unique request IDs */
	int32 NextRequestId;
    
	/** Creates a new chunk manager for a request and returns its ID */
	int32 CreateChunkManagerForRequest(bool bUseStreamingMode);
    
	/** Removes a chunk manager for a completed request */
	void RemoveChunkManager(int32 RequestId);
};
