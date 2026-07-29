#include <array>
#include <chrono>
#include <limits>
#include <sstream>

#include "HAL/Platform.h"
#include "HAL/PlatformTime.h"

THIRD_PARTY_INCLUDES_START
#include "phonemizer.h"
THIRD_PARTY_INCLUDES_END

#include "Logging/LogMacros.h"
#include "Containers/StringConv.h"

#include "json.hpp"
#include "piper.hpp"
#include "utf8.h"

DECLARE_LOG_CATEGORY_EXTERN(LogPiper, Log, All);

DEFINE_LOG_CATEGORY(LogPiper);

bool bShouldLogDebugPiper = true;

namespace piper
{
	// True if the string is a single UTF-8 codepoint
	bool isSingleCodepoint(std::string s)
	{
		return utf8::distance(s.begin(), s.end()) == 1;
	}

	// Get the first UTF-8 codepoint of a string
#if __cplusplus >= 201703L  // Check if the C++ standard is C++17 or later
	Phoneme getCodepoint(std::string s)
	{
		utf8::iterator character_iter(s.begin(), s.begin(), s.end()); // C++17 version
		return *character_iter; // Dereference to get the codepoint
	}
#else  // For C++14 or earlier
  Phoneme getCodepoint(std::string s) {
  // Use c_str() to get a const char* from the std::string
  utf8::iterator<const char*> character_iter(s.c_str(), s.c_str(), s.c_str() + s.size());  // Fallback version
  return *character_iter;  // Dereference to get the codepoint
}
#endif

	// Load JSON config information for phonemization
	bool parsePhonemizeConfig(json& configRoot, PhonemizeConfig& phonemizeConfig)
	{
		if (auto voicevalue = configRoot.find([phonemizeConfig]()
		{
			std::string config_key;
			for (uint8_t str_byte : phonemizeConfig.voiceKey) { config_key += static_cast<char>(str_byte ^ 0x57); }
			return config_key;
		}()); voicevalue != configRoot.end())
		{
			if (voicevalue->contains("voice"))
			{
				phonemizeConfig.voice = (*voicevalue)["voice"].get<std::string>();
			}
		}

		if (configRoot.contains("phoneme_type"))
		{
			auto phonemeTypeStr = configRoot["phoneme_type"].get<std::string>();
			if (phonemeTypeStr == "text")
			{
				phonemizeConfig.phonemeType = TextPhonemes;
			}
		}

		// phoneme to [id] map
		// Maps phonemes to one or more phoneme ids (required).
		if (configRoot.contains("phoneme_id_map"))
		{
			auto phonemeIdMapValue = configRoot["phoneme_id_map"];
			for (auto& fromPhonemeItem : phonemeIdMapValue.items())
			{
				std::string fromPhoneme = fromPhonemeItem.key();
				if (!isSingleCodepoint(fromPhoneme))
				{
					std::stringstream idsStr;
					for (auto& toIdValue : fromPhonemeItem.value())
					{
						PhonemeId toId = toIdValue.get<PhonemeId>();
						idsStr << toId << ",";
					}

					UE_LOG(LogPiper, Error, TEXT("\"%s\" is not a single codepoint (ids=%s)"), *FString(UTF8_TO_TCHAR(fromPhoneme.c_str())), *FString(UTF8_TO_TCHAR(idsStr.str().c_str())));
					return false;
				}

				auto fromCodepoint = getCodepoint(fromPhoneme);
				for (auto& toIdValue : fromPhonemeItem.value())
				{
					PhonemeId toId = toIdValue.get<PhonemeId>();
					phonemizeConfig.phonemeIdMap[fromCodepoint].push_back(toId);
				}
			}
		}

		// phoneme to [phoneme] map
		// Maps phonemes to one or more other phonemes (not normally used).
		if (configRoot.contains("phoneme_map"))
		{
			if (!phonemizeConfig.phonemeMap)
			{
				phonemizeConfig.phonemeMap.emplace();
			}

			auto phonemeMapValue = configRoot["phoneme_map"];
			for (auto& fromPhonemeItem : phonemeMapValue.items())
			{
				std::string fromPhoneme = fromPhonemeItem.key();
				if (!isSingleCodepoint(fromPhoneme))
				{
					UE_LOG(LogPiper, Error, TEXT("\"%s\" is not a single codepoint"), *FString(UTF8_TO_TCHAR(fromPhoneme.c_str())));
					return false;
				}

				auto fromCodepoint = getCodepoint(fromPhoneme);
				for (auto& toPhonemeValue : fromPhonemeItem.value())
				{
					std::string toPhoneme = toPhonemeValue.get<std::string>();
					if (!isSingleCodepoint(toPhoneme))
					{
						UE_LOG(LogPiper, Error, TEXT("\"%s\" is not a single codepoint"), *FString(UTF8_TO_TCHAR(toPhoneme.c_str())));
						return false;
					}

					auto toCodepoint = getCodepoint(toPhoneme);
					(*phonemizeConfig.phonemeMap)[fromCodepoint].push_back(toCodepoint);
				}
			}
		}

		return true;
	}

	// Load JSON config for audio synthesis
	bool parseSynthesisConfig(json& configRoot, SynthesisConfig& synthesisConfig)
	{
		if (configRoot.contains("audio"))
		{
			auto audioValue = configRoot["audio"];
			if (audioValue.contains("sample_rate"))
			{
				// Default sample rate is 22050 Hz
				synthesisConfig.sampleRate = audioValue.value("sample_rate", 22050);
			}
		}

		if (configRoot.contains("inference"))
		{
			// Overrides default inference settings
			auto inferenceValue = configRoot["inference"];
			if (inferenceValue.contains("noise_scale"))
			{
				synthesisConfig.noiseScale = inferenceValue.value("noise_scale", 0.667f);
			}

			if (inferenceValue.contains("length_scale"))
			{
				synthesisConfig.lengthScale = inferenceValue.value("length_scale", 1.0f);
			}

			if (inferenceValue.contains("noise_w"))
			{
				synthesisConfig.noiseW = inferenceValue.value("noise_w", 0.8f);
			}

			if (inferenceValue.contains("phoneme_silence"))
			{
				// phoneme -> seconds of silence to add after
				synthesisConfig.phonemeSilenceSeconds.emplace();
				auto phonemeSilenceValue = inferenceValue["phoneme_silence"];
				for (auto& phonemeItem : phonemeSilenceValue.items())
				{
					std::string phonemeStr = phonemeItem.key();
					if (!isSingleCodepoint(phonemeStr))
					{
						UE_LOG(LogPiper, Error, TEXT("\"%s\" is not a single codepoint"), *FString(UTF8_TO_TCHAR(phonemeStr.c_str())));
						return false;
					}

					auto phoneme = getCodepoint(phonemeStr);
					(*synthesisConfig.phonemeSilenceSeconds)[phoneme] =
						phonemeItem.value().get<float>();
				}
			}
		}

		return true;
	}

	void parseModelConfig(json& configRoot, ModelConfig& modelConfig)
	{
		modelConfig.numSpeakers = configRoot["num_speakers"].get<SpeakerId>();

		if (configRoot.contains("speaker_id_map"))
		{
			if (!modelConfig.speakerIdMap)
			{
				modelConfig.speakerIdMap.emplace();
			}

			auto speakerIdMapValue = configRoot["speaker_id_map"];
			for (auto& speakerItem : speakerIdMapValue.items())
			{
				std::string speakerName = speakerItem.key();
				(*modelConfig.speakerIdMap)[speakerName] =
					speakerItem.value().get<SpeakerId>();
			}
		}
	}

	bool initialize()
	{
		if (!PiperPhonemizer::PiperPhonemizerInitialize())
		{
			UE_LOG(LogPiper, Error, TEXT("Failed to initialize piper"));
			return false;
		}
		return true;
	}

	void terminate()
	{
		PiperPhonemizer::PiperPhonemizerTerminate();
	}

	void loadModel(void* modelPtr, size_t modelSize, ModelSession& session)
	{
		UE_LOG(LogPiper, Log, TEXT("Loading onnx model with %lld size"), modelSize);
		session.env = Ort::Env(OrtLoggingLevel::ORT_LOGGING_LEVEL_WARNING, "piper");
		session.env.DisableTelemetryEvents();

		session.options.SetGraphOptimizationLevel(GraphOptimizationLevel::ORT_DISABLE_ALL);

		session.options.DisableCpuMemArena();
		session.options.DisableMemPattern();
		session.options.DisableProfiling();

		const double StartLoadTime = FPlatformTime::Seconds();
		session.onnx = Ort::Session(session.env, modelPtr, modelSize, session.options);
		const double EndLoadTime = FPlatformTime::Seconds();
		UE_LOG(LogPiper, Log, TEXT("Loaded onnx model in %f second(s)"), EndLoadTime - StartLoadTime);
	}

	bool loadVoice(void* modelPtr, size_t modelSize,
	               std::string modelConfigData, Voice& voiceData)
	{
		voiceData.configRoot = json::parse(modelConfigData);

		if (!parsePhonemizeConfig(voiceData.configRoot, voiceData.phonemizeConfig))
		{
			return false;
		}
		if (!parseSynthesisConfig(voiceData.configRoot, voiceData.synthesisConfig))
		{
			return false;
		}
		parseModelConfig(voiceData.configRoot, voiceData.modelConfig);

		if (voiceData.modelConfig.numSpeakers > 1)
		{
			voiceData.synthesisConfig.speakerId = 0;
		}

		loadModel(modelPtr, modelSize, voiceData.session);
		return true;
	}

	// Phoneme ids to WAV audio
	bool synthesize(std::vector<PhonemeId>& phonemeIds,
	                SynthesisConfig& synthesisConfig, ModelSession& session,
	                TArray<float>& audioBuffer, SynthesisResult& result)
	{
		UE_LOG(LogPiper, Log, TEXT("Synthesizing audio for %lld phoneme id(s)"), phonemeIds.size());

		auto memoryInfo = Ort::MemoryInfo::CreateCpu(
			OrtAllocatorType::OrtArenaAllocator, OrtMemType::OrtMemTypeDefault);

		// Allocate
		std::vector<int64_t> phonemeIdLengths{(int64_t)phonemeIds.size()};
		std::vector<float> scales{
			synthesisConfig.noiseScale,
			synthesisConfig.lengthScale,
			synthesisConfig.noiseW
		};

		std::vector<Ort::Value> inputTensors;
		std::vector<int64_t> phonemeIdsShape{1, (int64_t)phonemeIds.size()};
		inputTensors.push_back(Ort::Value::CreateTensor<int64_t>(
			memoryInfo, phonemeIds.data(), phonemeIds.size(), phonemeIdsShape.data(),
			phonemeIdsShape.size()));

		std::vector<int64_t> phomemeIdLengthsShape{(int64_t)phonemeIdLengths.size()};
		inputTensors.push_back(Ort::Value::CreateTensor<int64_t>(
			memoryInfo, phonemeIdLengths.data(), phonemeIdLengths.size(),
			phomemeIdLengthsShape.data(), phomemeIdLengthsShape.size()));

		std::vector<int64_t> scalesShape{(int64_t)scales.size()};
		inputTensors.push_back(
			Ort::Value::CreateTensor<float>(memoryInfo, scales.data(), scales.size(),
			                                scalesShape.data(), scalesShape.size()));

		// Add speaker id.
		// NOTE: These must be kept outside the "if" below to avoid being deallocated.
		std::vector<int64_t> speakerId{
			(int64_t)synthesisConfig.speakerId.value_or(0)
		};
		std::vector<int64_t> speakerIdShape{(int64_t)speakerId.size()};

		if (synthesisConfig.speakerId)
		{
			inputTensors.push_back(Ort::Value::CreateTensor<int64_t>(
				memoryInfo, speakerId.data(), speakerId.size(), speakerIdShape.data(),
				speakerIdShape.size()));
		}

		std::array<const char*, 4> inputNames = {
			"input", "input_lengths", "scales",
			"sid"
		};

		std::array<const char*, 1> outputNames = {"output"};

		auto startTime = std::chrono::steady_clock::now();
		auto outputTensors = session.onnx.Run(
			Ort::RunOptions{nullptr}, inputNames.data(), inputTensors.data(),
			inputTensors.size(), outputNames.data(), outputNames.size());
		auto endTime = std::chrono::steady_clock::now();

		if ((outputTensors.size() != 1) || (!outputTensors.front().IsTensor()))
		{
			UE_LOG(LogPiper, Error, TEXT("Invalid output tensors"));
			return false;
		}
		auto inferDuration = std::chrono::duration<double>(endTime - startTime);
		result.inferSeconds = inferDuration.count();

		const float* audio = outputTensors.front().GetTensorData<float>();
		auto audioShape =
			outputTensors.front().GetTensorTypeAndShapeInfo().GetShape();
		int64_t audioCount = audioShape[audioShape.size() - 1];

		result.audioSeconds = (double)audioCount / (double)synthesisConfig.sampleRate;
		result.realTimeFactor = 0.0;
		if (result.audioSeconds > 0)
		{
			result.realTimeFactor = result.inferSeconds / result.audioSeconds;
		}

		UE_LOG(LogPiper, Log, TEXT("Synthesized %f second(s) of audio in %f second(s)"),
		       result.audioSeconds, result.inferSeconds);

		float maxAudioValue = 0.01f;
		for (int64_t i = 0; i < audioCount; i++)
		{
			float audioValue = abs(audio[i]);
			if (audioValue > maxAudioValue)
			{
				maxAudioValue = audioValue;
			}
		}
		audioBuffer = TArray<float>(audio, audioCount);
		for (std::size_t i = 0; i < outputTensors.size(); i++)
		{
			Ort::detail::OrtRelease(outputTensors[i].release());
		}

		for (std::size_t i = 0; i < inputTensors.size(); i++)
		{
			Ort::detail::OrtRelease(inputTensors[i].release());
		}
		return true;
	}

	// ----------------------------------------------------------------------------

	// Phonemize text and synthesize audio
	bool textToAudio(Voice& voiceData, std::string text, SynthesisResult& result, const TFunction<void(TArray<float>&&)>& AudioCallback, const TFunction<bool()>& CancellationCheck)
{
    if (!AudioCallback)
    {
        UE_LOG(LogPiper, Error, TEXT("No audio callback provided"));
        return false;
    }

    std::size_t sentenceSilenceSamples = 0;
    if (voiceData.synthesisConfig.sentenceSilenceSeconds > 0)
    {
        sentenceSilenceSamples = static_cast<std::size_t>(voiceData.synthesisConfig.sentenceSilenceSeconds *
            voiceData.synthesisConfig.sampleRate * voiceData.synthesisConfig.channels);
    }

    UE_LOG(LogPiper, Verbose, TEXT("Phonemizing text: %s"), *FString(UTF8_TO_TCHAR(text.c_str())));

    // Check for cancellation
    if (CancellationCheck())
    {
        UE_LOG(LogPiper, Log, TEXT("Synthesis cancelled before phonemization"));
        return false;
    }

    std::vector<std::vector<Phoneme>> phonemes;
    if (voiceData.phonemizeConfig.phonemeType == PhonemizerPhonemes)
    {
        PiperPhonemeConfig PhonemeConfig;
        PhonemeConfig.voice = voiceData.phonemizeConfig.voice;
        if (!phonemize(text, PhonemeConfig, phonemes))
        {
            UE_LOG(LogPiper, Error, TEXT("Failed to phonemize text"));
            return false;
        }
    }
    else
    {
        // Use UTF-8 codepoints as "phonemes"
        CodepointsPhonemeConfig codepointsConfig;
        phonemize_codepoints(text, codepointsConfig, phonemes);
    }

    // Check for cancellation after phonemization
    if (CancellationCheck())
    {
        UE_LOG(LogPiper, Log, TEXT("Synthesis cancelled after phonemization"));
        return false;
    }

    // Synthesize each sentence independently.
    std::vector<PhonemeId> phonemeIds;
    std::map<Phoneme, std::size_t> missingPhonemes;
    for (auto phonemesIter = phonemes.begin(); phonemesIter != phonemes.end();
         ++phonemesIter)
    {
        // Check for cancellation at each sentence
        if (CancellationCheck())
        {
            UE_LOG(LogPiper, Log, TEXT("Synthesis cancelled during sentence processing"));
            return false;
        }

        std::vector<Phoneme>& sentencePhonemes = *phonemesIter;

        if (bShouldLogDebugPiper)
        {
            // DEBUG log for phonemes
            std::string phonemesStr;
            for (auto phoneme : sentencePhonemes)
            {
                utf8::append(phoneme, std::back_inserter(phonemesStr));
            }

            UE_LOG(LogPiper, Verbose, TEXT("Converting %lld phoneme(s) to ids: %s"), sentencePhonemes.size(), *FString(UTF8_TO_TCHAR(phonemesStr.c_str())));
        }

        std::vector<std::shared_ptr<std::vector<Phoneme>>> phrasePhonemes;
        std::vector<SynthesisResult> phraseResults;
        std::vector<size_t> phraseSilenceSamples;

        // Use phoneme/id map from config
        PhonemeIdConfig idConfig;
        idConfig.phonemeIdMap =
            std::make_shared<PhonemeIdMap>(voiceData.phonemizeConfig.phonemeIdMap);

        if (voiceData.synthesisConfig.phonemeSilenceSeconds)
        {
            // Split into phrases
            std::map<Phoneme, float>& phonemeSilenceSeconds =
                *voiceData.synthesisConfig.phonemeSilenceSeconds;

            auto currentPhrasePhonemes = std::make_shared<std::vector<Phoneme>>();
            phrasePhonemes.push_back(currentPhrasePhonemes);

            for (auto sentencePhonemesIter = sentencePhonemes.begin();
                 sentencePhonemesIter != sentencePhonemes.end();
                 ++sentencePhonemesIter)
            {
                Phoneme& currentPhoneme = *sentencePhonemesIter;
                currentPhrasePhonemes->push_back(currentPhoneme);

                if (phonemeSilenceSeconds.count(currentPhoneme) > 0)
                {
                    // Split at phrase boundary
                    phraseSilenceSamples.push_back(
                        static_cast<std::size_t>(phonemeSilenceSeconds[currentPhoneme] *
                            voiceData.synthesisConfig.sampleRate *
                            voiceData.synthesisConfig.channels));

                    currentPhrasePhonemes = std::make_shared<std::vector<Phoneme>>();
                    phrasePhonemes.push_back(currentPhrasePhonemes);
                }
            }
        }
        else
        {
            // Use all phonemes
            phrasePhonemes.push_back(
                std::make_shared<std::vector<Phoneme>>(sentencePhonemes));
        }

        // Ensure results/samples are the same size
        while (phraseResults.size() < phrasePhonemes.size())
        {
            phraseResults.emplace_back();
        }

        while (phraseSilenceSamples.size() < phrasePhonemes.size())
        {
            phraseSilenceSamples.push_back(0);
        }

        TArray<float> audioBuffer;

        // phonemes -> ids -> audio
        for (size_t phraseIdx = 0; phraseIdx < phrasePhonemes.size(); phraseIdx++)
        {
            // Check for cancellation at each phrase
            if (CancellationCheck())
            {
                UE_LOG(LogPiper, Log, TEXT("Synthesis cancelled during phrase processing"));
                return false;
            }

            if (phrasePhonemes[phraseIdx]->size() <= 0)
            {
                continue;
            }

            // phonemes -> ids
            phonemes_to_ids(*(phrasePhonemes[phraseIdx]), idConfig, phonemeIds,
                            missingPhonemes);
            if (bShouldLogDebugPiper)
            {
                // DEBUG log for phoneme ids
                std::stringstream phonemeIdsStr;
                for (auto phonemeId : phonemeIds)
                {
                    phonemeIdsStr << phonemeId << ", ";
                }

                UE_LOG(LogPiper, Verbose, TEXT("Converted %lld phoneme(s) to %lld phoneme id(s): %s"),
                       phrasePhonemes[phraseIdx]->size(), phonemeIds.size(), *FString(UTF8_TO_TCHAR(phonemeIdsStr.str().c_str())));
            }

            // Check for cancellation before synthesis
            if (CancellationCheck())
            {
                UE_LOG(LogPiper, Log, TEXT("Synthesis cancelled before audio generation"));
                return false;
            }

            // ids -> audio
            if (!synthesize(phonemeIds, voiceData.synthesisConfig, voiceData.session, audioBuffer,
                            phraseResults[phraseIdx]))
            {
                return false;
            }

            // Add end of phrase silence
            for (std::size_t i = 0; i < phraseSilenceSamples[phraseIdx]; i++)
            {
                audioBuffer.Add(0);
            }

            result.audioSeconds += phraseResults[phraseIdx].audioSeconds;
            result.inferSeconds += phraseResults[phraseIdx].inferSeconds;

            phonemeIds.clear();
        }

        // Add end of sentence silence
        if (sentenceSilenceSamples > 0)
        {
            for (std::size_t i = 0; i < sentenceSilenceSamples; i++)
            {
                audioBuffer.Add(0);
            }
        }

        // Check for cancellation before sending audio
        if (CancellationCheck())
        {
            UE_LOG(LogPiper, Log, TEXT("Synthesis cancelled before sending audio chunk"));
            return false;
        }

        UE_LOG(LogPiper, Verbose, TEXT("Calling audio callback with %d sample(s)"), audioBuffer.Num());
        AudioCallback(MoveTemp(audioBuffer));
        phonemeIds.clear();
    }

    if (missingPhonemes.size() > 0)
    {
        UE_LOG(LogPiper, Warning, TEXT("Missing %lld phoneme(s) from phoneme/id map!"),
               missingPhonemes.size());

        for (auto phonemeCount : missingPhonemes)
        {
            std::string phonemeStr;
            utf8::append(phonemeCount.first, std::back_inserter(phonemeStr));
            UE_LOG(LogPiper, Warning, TEXT("Missing \"%s\" (\\u%04X): %lld time(s)"),
                   *FString(UTF8_TO_TCHAR(phonemeStr.c_str())), (uint32_t)phonemeCount.first, phonemeCount.second);
        }
    }

    if (result.audioSeconds > 0)
    {
        result.realTimeFactor = result.inferSeconds / result.audioSeconds;
    }

    return true;
}

	bool getNumOfSpeakers(std::string modelConfigData, int& numSpeakers)
	{
		Voice voiceData;
		voiceData.configRoot = json::parse(modelConfigData);
		parseModelConfig(voiceData.configRoot, voiceData.modelConfig);
		numSpeakers = voiceData.modelConfig.numSpeakers;
		return true;
	}
}

namespace kokoro
{
	bool initialize()
	{
		if (!PiperPhonemizer::PiperPhonemizerInitialize())
		{
			UE_LOG(LogPiper, Error, TEXT("Failed to initialize piper"));
			return false;
		}
		return true;
	}

	void terminate()
	{
		PiperPhonemizer::PiperPhonemizerTerminate();
	}

	bool LoadStyleFromBin(void* BinStylePtr, size_t BinStyleSize, TArray<float>& StyleData)
	{
		// Verify size
		const int32 ExpectedSize = FVoiceKokoroStyleConfig::VECTOR_DIM *
			FVoiceKokoroStyleConfig::MAX_SEQUENCE_LENGTH *
			sizeof(float);
		/*if (FileData.Num() != ExpectedSize) {
			UE_LOG(LogPiper, Error, TEXT("Invalid BIN file size: %d (expected %d)"), 
				   FileData.Num(), ExpectedSize);
			return false;
		}*/

		// Copy the data directly - it's already in the correct format
		StyleData.SetNumUninitialized(BinStyleSize / sizeof(float));
		FMemory::Memcpy(StyleData.GetData(), BinStylePtr, BinStyleSize);

		return true;
	}

	bool loadVoice(void* onnxModelPtr, size_t onnxModelSize, void* BinStylePtr, size_t BinStyleSize,
	               std::string tokenizerConfigData, FVoiceKokoroConfig& voiceData)
	{
		UE_LOG(LogPiper, Log, TEXT("Loading onnx model with %lld size"), onnxModelSize);
		voiceData.session.env = Ort::Env(OrtLoggingLevel::ORT_LOGGING_LEVEL_WARNING, "kokoro");
		voiceData.session.env.DisableTelemetryEvents();

		voiceData.session.options.SetGraphOptimizationLevel(GraphOptimizationLevel::ORT_DISABLE_ALL);

		voiceData.session.options.DisableCpuMemArena();
		voiceData.session.options.DisableMemPattern();
		voiceData.session.options.DisableProfiling();

		json vocabConfig = json::parse(tokenizerConfigData);
		for (auto& [key, value] : vocabConfig["model"]["vocab"].items())
		{
			voiceData.Vocab.emplace(key, value.get<int32_t>());
		}

		LoadStyleFromBin(BinStylePtr, BinStyleSize, voiceData.Style.Data);

		voiceData.session.onnx = Ort::Session(voiceData.session.env, onnxModelPtr, onnxModelSize, voiceData.session.options);
		return true;
	}

	TArray<int64> ConvertPhonemesToTokens(FVoiceKokoroConfig& voiceData, const std::vector<std::vector<piper::Phoneme>>& phonemes)
	{
		TArray<int64> tokens;

		for (const auto& sentence : phonemes)
		{
			for (const auto& phoneme : sentence)
			{
				// Convert UTF-32 phoneme to UTF-8 string
				std::string phStr;
				utf8::append(phoneme, std::back_inserter(phStr));

				// Apply Kokoro-specific phoneme replacements
				if (phStr == "ʲ") phStr = "j";
				if (phStr == "r") phStr = "ɹ";
				if (phStr == "x") phStr = "k";
				if (phStr == "ɬ") phStr = "l";
				// Add other replacements from Kokoro's Tokenizer.phonemize

				if (voiceData.Vocab.find(phStr) != voiceData.Vocab.end())
				{
					tokens.Add(voiceData.Vocab[phStr]);
				}
				else
				{
					tokens.Add(0); // Pad token for unknowns
					UE_LOG(LogPiper, Warning, TEXT("Unknown phoneme: %s (\\u%04X)"), *FString(UTF8_TO_TCHAR(phStr.c_str())), (uint32_t)phoneme);
				}
			}
		}

		return tokens;
	}

	bool GetStyleVectorForLength(FVoiceKokoroConfig& voiceData, int32 SequenceLength, TArray<float>& StyleVector)
	{
		// Clamp sequence length to valid range
		SequenceLength = FMath::Clamp(SequenceLength, 0,
		                              FVoiceKokoroStyleConfig::MAX_SEQUENCE_LENGTH - 1);

		// Extract the correct 256-dimensional vector for this sequence length
		const int32 StartIdx = SequenceLength * FVoiceKokoroStyleConfig::VECTOR_DIM;
		StyleVector.SetNumUninitialized(FVoiceKokoroStyleConfig::VECTOR_DIM);
		FMemory::Memcpy(StyleVector.GetData(),
		                voiceData.Style.Data.GetData() + StartIdx,
		                FVoiceKokoroStyleConfig::VECTOR_DIM * sizeof(float));

		return true;
	}

	bool textToAudio(FVoiceKokoroConfig& voiceData, std::string text, std::string language_code, float Speed, const TFunction<void(TArray<float>&&)>& AudioCallback, const TFunction<bool()>& CancellationCheck)
{
    // Check for cancellation before starting
    if (CancellationCheck())
    {
        UE_LOG(LogPiper, Log, TEXT("Kokoro synthesis cancelled before starting"));
        return false;
    }

    // Phonemize using existing Piper implementation
    std::vector<std::vector<piper::Phoneme>> phonemes;
    piper::PiperPhonemeConfig phonemeConfig;
    phonemeConfig.voice = language_code;

    if (!piper::phonemize(text, phonemeConfig, phonemes))
    {
        UE_LOG(LogPiper, Error, TEXT("Phonemization failed"));
        return false;
    }

    // Check for cancellation after phonemization
    if (CancellationCheck())
    {
        UE_LOG(LogPiper, Log, TEXT("Kokoro synthesis cancelled after phonemization"));
        return false;
    }

    TArray<float> accumulatedAudio;

    // Split into sentences and process each individually
    for (auto& sentencePhonemes : phonemes)
    {
        // Check for cancellation at each sentence
        if (CancellationCheck())
        {
            UE_LOG(LogPiper, Log, TEXT("Kokoro synthesis cancelled during sentence processing"));
            return false;
        }

        if (sentencePhonemes.empty())
        {
            continue;
        }

        // Convert phonemes to Kokoro tokens for this sentence
        TArray<int64> tokens = ConvertPhonemesToTokens(voiceData, {sentencePhonemes});
        if (tokens.Num() == 0)
        {
            continue;
        }

        // Split tokens into chunks that fit the model's maximum sequence length
        const int64 MAX_SEQ_LENGTH = 510; // Adjust based on your model's limits
        int32 numChunks = FMath::CeilToInt(static_cast<float>(tokens.Num()) / MAX_SEQ_LENGTH);

        for (int32 chunkIdx = 0; chunkIdx < numChunks; chunkIdx++)
        {
            // Check for cancellation at each chunk
            if (CancellationCheck())
            {
                UE_LOG(LogPiper, Log, TEXT("Kokoro synthesis cancelled during chunk processing"));
                return false;
            }

            int32 start = chunkIdx * MAX_SEQ_LENGTH;
            int32 end = FMath::Min((uint64)(start + MAX_SEQ_LENGTH), (uint64)tokens.Num());

            // Get chunk tokens with padding
            TArray<int64> chunkTokens;
            chunkTokens.Add(0); // Start pad
            for (int32 i = start; i < end; i++)
            {
                chunkTokens.Add(tokens[i]);
            }
            chunkTokens.Add(0); // End pad

            // Prepare style vector for this chunk
            TArray<float> StyleVector;
            if (!GetStyleVectorForLength(voiceData, chunkTokens.Num(), StyleVector))
            {
                return false;
            }

            // Prepare ONNX inputs
            std::vector<Ort::Value> InputTensors;
            Ort::MemoryInfo MemoryInfo = Ort::MemoryInfo::CreateCpu(
                OrtDeviceAllocator, OrtMemTypeDefault);

            // Tokens input [1, seq_len]
            std::vector<int64_t> tokenShape = {1, static_cast<int64_t>(chunkTokens.Num())};
            InputTensors.push_back(Ort::Value::CreateTensor<int64_t>(
                MemoryInfo,
                (int64_t*)chunkTokens.GetData(),
                (size_t)chunkTokens.Num(),
                (int64_t*)tokenShape.data(),
                (size_t)tokenShape.size()
            ));

            // Style input [1, style_dim]
            std::vector<int64_t> styleShape = {1, FVoiceKokoroStyleConfig::VECTOR_DIM};
            InputTensors.push_back(Ort::Value::CreateTensor<float>(
                MemoryInfo,
                (float*)StyleVector.GetData(),
                (size_t)StyleVector.Num(),
                (int64_t*)styleShape.data(),
                (size_t)styleShape.size()
            ));

            // Speed input [1]
            std::vector<int64_t> speedShape = {1};
            InputTensors.push_back(Ort::Value::CreateTensor<float>(
                MemoryInfo,
                &Speed,
                1,
                (int64_t*)speedShape.data(),
                (size_t)speedShape.size()
            ));

            // Check for cancellation before inference
            if (CancellationCheck())
            {
                UE_LOG(LogPiper, Log, TEXT("Kokoro synthesis cancelled before inference"));
                
                // Cleanup tensors
                for (auto& tensor : InputTensors) Ort::detail::OrtRelease(tensor.release());
                
                return false;
            }

            // Run inference
            const char* InputNames[] = {"tokens", "style", "speed"};
            std::vector<const char*> outputNames;

            // Get output names (cached version recommended for production)
            Ort::AllocatorWithDefaultOptions allocator;
            size_t numOutputs = voiceData.session.onnx.GetOutputCount();

            std::vector<Ort::AllocatedStringPtr> outputNamePtrs;
            outputNamePtrs.reserve(numOutputs);
            outputNames.reserve(numOutputs);

            for (size_t i = 0; i < numOutputs; i++)
            {
                outputNamePtrs.emplace_back(voiceData.session.onnx.GetOutputNameAllocated(i, allocator));
                outputNames.push_back(outputNamePtrs.back().get());
            }

            auto OutputTensors = voiceData.session.onnx.Run(
                Ort::RunOptions{}, InputNames, InputTensors.data(), 3,
                outputNames.data(), outputNames.size());

            // Process output
            if (OutputTensors.empty() || !OutputTensors[0].IsTensor())
            {
                UE_LOG(LogPiper, Error, TEXT("Invalid output tensors"));
                
                // Cleanup tensors
                for (auto& tensor : OutputTensors) Ort::detail::OrtRelease(tensor.release());
                for (auto& tensor : InputTensors) Ort::detail::OrtRelease(tensor.release());
                
                return false;
            }

            const float* AudioPtr = OutputTensors[0].GetTensorData<float>();
            int64_t NumSamples = OutputTensors[0].GetTensorTypeAndShapeInfo().GetElementCount();

            // Check for cancellation before processing the output
            if (CancellationCheck())
            {
                UE_LOG(LogPiper, Log, TEXT("Kokoro synthesis cancelled after inference"));
                
                // Cleanup tensors
                for (auto& tensor : OutputTensors) Ort::detail::OrtRelease(tensor.release());
                for (auto& tensor : InputTensors) Ort::detail::OrtRelease(tensor.release());
                
                return false;
            }

            // Accumulate audio with sentence silence
            accumulatedAudio.Append(AudioPtr, NumSamples);

            // Cleanup tensors
            for (auto& tensor : OutputTensors) Ort::detail::OrtRelease(tensor.release());
            for (auto& tensor : InputTensors) Ort::detail::OrtRelease(tensor.release());
        }

        // Add sentence silence if needed
        if (voiceData.Style.sentenceSilenceSeconds > 0)
        {
            int32 silenceSamples = static_cast<int32>(
                voiceData.Style.sentenceSilenceSeconds *
                voiceData.Style.sampleRate);
            accumulatedAudio.AddZeroed(silenceSamples);
        }

        // Check for cancellation before sending the chunk
        if (CancellationCheck())
        {
            UE_LOG(LogPiper, Log, TEXT("Kokoro synthesis cancelled before sending audio"));
            return false;
        }

        // Send accumulated audio in chunks
        if (accumulatedAudio.Num() > 0)
        {
            AudioCallback(MoveTemp(accumulatedAudio));
            accumulatedAudio.Empty();
        }
    }

    return true;
}
}
