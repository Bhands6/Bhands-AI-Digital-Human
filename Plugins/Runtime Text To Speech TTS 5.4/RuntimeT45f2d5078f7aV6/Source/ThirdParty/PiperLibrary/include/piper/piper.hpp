#pragma once

#include <fstream>
#include <functional>
#include <map>
#include <optional>
#include <string>
#include <vector>
#include <map>
#include "piper/phoneme_ids.hpp"
#include "piper/phonemize.hpp"
#include "Templates/Function.h"
#include "json.hpp"

using json = nlohmann::json;

namespace piper
{
#if __cplusplus < 201703L
  template <typename T>
  class Optional {
    bool has_value_;
    T value_;
  public:
    Optional() : has_value_(false) {}
    Optional(const T& value) : has_value_(true), value_(value) {}
    Optional(T&& value) : has_value_(true), value_(std::move(value)) {}
    bool has_value() const { return has_value_; }
    T& value() {
      if (!has_value_) throw std::runtime_error("No value present");
      return value_;
    }
    const T& value() const {
      if (!has_value_) throw std::runtime_error("No value present");
      return value_;
    }
    T value_or(const T& default_value) const {
      return has_value_ ? value_ : default_value;
    }
    void reset() { has_value_ = false; }
    void emplace(const T& value) {
      has_value_ = true;
      value_ = value;
    }
    void emplace(T&& value) {
      has_value_ = true;
      value_ = std::move(value);
    }
    void emplace() { has_value_ = true; }
    explicit operator bool() const { return has_value_; }
    T& operator*() { return value(); }
    const T& operator*() const { return value(); }
    T* operator->() { return &value(); }
    const T* operator->() const { return &value(); }
  };
#else
	// Use std::optional if C++17 or newer
#include <optional>
	template <typename T>
	using Optional = std::optional<T>;
#endif

	typedef int64_t SpeakerId;

	enum PhonemeType { PhonemizerPhonemes, TextPhonemes };

	struct PhonemizeConfig
	{
		PhonemeType phonemeType = PhonemizerPhonemes;
		Optional<std::map<Phoneme, std::vector<Phoneme>>> phonemeMap;
		std::map<Phoneme, std::vector<PhonemeId>> phonemeIdMap;
		std::vector<uint8_t> voiceKey;

		PhonemeId idPad = 0; // padding (optionally interspersed)
		PhonemeId idBos = 1; // beginning of sentence
		PhonemeId idEos = 2; // end of sentence
		bool interspersePad = true;

		std::string voice = "en-us";
	};

	struct SynthesisConfig
	{
		// VITS inference settings
		float noiseScale = 0.667f;
		float lengthScale = 1.0f;
		float noiseW = 0.8f;

		// Audio settings
		int sampleRate = 24000;
		int channels = 1; // mono

		// Speaker id from 0 to numSpeakers - 1
		Optional<SpeakerId> speakerId;

		// Extra silence
		float sentenceSilenceSeconds = 0.2f;
		Optional<std::map<piper::Phoneme, float>> phonemeSilenceSeconds;
	};

	struct ModelConfig
	{
		int numSpeakers;

		// speaker name -> id
		Optional<std::map<std::string, SpeakerId>> speakerIdMap;
	};

	struct ModelSession
	{
		Ort::Session onnx;
		Ort::AllocatorWithDefaultOptions allocator;
		Ort::SessionOptions options;
		Ort::Env env;

		ModelSession() : onnx(nullptr)
		{
		};
	};

	struct SynthesisResult
	{
		double inferSeconds;
		double audioSeconds;
		double realTimeFactor;
	};

	struct Voice
	{
		json configRoot;
		PhonemizeConfig phonemizeConfig;
		SynthesisConfig synthesisConfig;
		ModelConfig modelConfig;
		ModelSession session;
	};

	bool isSingleCodepoint(std::string s);
	Phoneme getCodepoint(std::string s);
	bool initialize();
	void terminate();
	bool loadVoice(void* modelPtr, size_t modelSize, std::string modelConfigData, Voice& voiceData);
	bool textToAudio(Voice& voiceData, std::string text, SynthesisResult& result, const TFunction<void(TArray<float>&&)>& AudioCallback, const TFunction<bool()>& CancellationCheck = []() { return false; });
	bool getNumOfSpeakers(std::string modelConfigData, int& numSpeakers);
} // namespace piper


namespace kokoro {

	struct FVoiceKokoroStyleConfig {
		TArray<float> Data;  // Raw float32 data from .bin file
		static const int32 VECTOR_DIM = 256;
		static const int32 MAX_SEQUENCE_LENGTH = 512;

		int sampleRate = 22050;
		int channels = 1; // mono

		// Extra silence
		float sentenceSilenceSeconds = 0.2f;
	};

	struct ModelSession
	{
		Ort::Session onnx;
		Ort::AllocatorWithDefaultOptions allocator;
		Ort::SessionOptions options;
		Ort::Env env;

		ModelSession() : onnx(nullptr)
		{
		};
	};

	struct FVoiceKokoroConfig {
		FVoiceKokoroStyleConfig Style;
		std::map<std::string, int32> Vocab;  // From Kokoro's config.json
		ModelSession session;
	};

	bool initialize();
	void terminate();

	bool loadVoice(void* onnxModelPtr, size_t onnxModelSize, void* BinStylePtr, size_t BinStyleSize, std::string tokenizerConfigData, FVoiceKokoroConfig& voiceData);
	bool LoadStyleFromBin(void* BinStylePtr, size_t BinStyleSize, TArray<float>& StyleData);
	TArray<int64> ConvertPhonemesToTokens(FVoiceKokoroConfig& voiceData, const std::vector<std::vector<piper::Phoneme>>& phonemes);
	bool GetStyleVectorForLength(FVoiceKokoroConfig& voiceData, int32 SequenceLength, TArray<float>& StyleVector);
	bool textToAudio(FVoiceKokoroConfig& voiceData, std::string text, std::string language_code, float Speed, const TFunction<void(TArray<float>&&)>& AudioCallback, const TFunction<bool()>& CancellationCheck = []() { return false; });

} // namespace kokoro