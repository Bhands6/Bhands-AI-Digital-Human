#include <chrono>
#include <iostream>
#include <map>
#include <string>
#include <vector>

#include "HAL/Platform.h"

THIRD_PARTY_INCLUDES_START
#include "phonemizer.h"
THIRD_PARTY_INCLUDES_END

#include "phonemize.hpp"
#include "uni_algo.h"

namespace piper
{
	// language -> phoneme -> [phoneme, ...]
	std::map<std::string, PhonemeMap> DEFAULT_PHONEME_MAP = {
		{"pt-br", {{U'c', {U'k'}}}}
	};

	bool phonemize(std::string text, PiperPhonemeConfig& config, std::vector<std::vector<Phoneme>>& phonemes)
	{
		auto voiceStr = config.voice;
		bool result = PiperPhonemizer::PiperPhonemizerSetVoiceByName(voiceStr.c_str());
		if (!result)
		{
			return false;
		}

		std::shared_ptr<PhonemeMap> phonemeMap;
		if (config.phonemeMap)
		{
			phonemeMap = config.phonemeMap;
		}
		else if (DEFAULT_PHONEME_MAP.count(voiceStr) > 0)
		{
			phonemeMap = std::make_shared<PhonemeMap>(DEFAULT_PHONEME_MAP[voiceStr]);
		}

		std::string textCopy(text);

		std::vector<Phoneme>* sentencePhonemes = nullptr;
		const char* inputTextPointer = textCopy.c_str();
		int terminator = 0;

		while (inputTextPointer != nullptr)
		{
			auto start = std::chrono::high_resolution_clock::now();

			std::string clausePhonemes(PiperPhonemizer::TextToPhonemesWithEndMarker(
				(const void**)&inputTextPointer,
				0,
				0x02, &terminator));

			std::cerr << "Execution time: "
				<< std::chrono::duration_cast<std::chrono::milliseconds>(
					std::chrono::high_resolution_clock::now() - start).count()
				<< " milliseconds" << std::endl;

			// Decompose, e.g. "ç" -> "c" + "̧"
			auto phonemesNorm = una::norm::to_nfd_utf8(clausePhonemes);
			auto phonemesRange = una::ranges::utf8_view{phonemesNorm};

			if (!sentencePhonemes)
			{
				// Start new sentence
				phonemes.emplace_back();
				sentencePhonemes = &phonemes[phonemes.size() - 1];
			}

			// Maybe use phoneme map
			std::vector<Phoneme> mappedSentPhonemes;
			if (phonemeMap)
			{
				for (auto phoneme : phonemesRange)
				{
					if (phonemeMap->count(phoneme) < 1)
					{
						// No mapping for phoneme
						mappedSentPhonemes.push_back(phoneme);
					}
					else
					{
						// Mapping for phoneme
						auto mappedPhonemes = &(phonemeMap->at(phoneme));
						mappedSentPhonemes.insert(mappedSentPhonemes.end(),
						                          mappedPhonemes->begin(),
						                          mappedPhonemes->end());
					}
				}
			}
			else
			{
				// No phoneme map
				mappedSentPhonemes.insert(mappedSentPhonemes.end(), phonemesRange.begin(),
				                          phonemesRange.end());
			}

			auto phonemeIter = mappedSentPhonemes.begin();
			auto phonemeEnd = mappedSentPhonemes.end();

			if (config.keepLanguageFlags)
			{
				// No phoneme filter
				sentencePhonemes->insert(sentencePhonemes->end(), phonemeIter,
				                         phonemeEnd);
			}
			else
			{
				// Filter out (lang) switch (flags).
				// These surround words from languages other than the current voice.
				bool inLanguageFlag = false;

				while (phonemeIter != phonemeEnd)
				{
					if (inLanguageFlag)
					{
						if (*phonemeIter == U')')
						{
							// End of (lang) switch
							inLanguageFlag = false;
						}
					}
					else if (*phonemeIter == U'(')
					{
						// Start of (lang) switch
						inLanguageFlag = true;
					}
					else
					{
						sentencePhonemes->push_back(*phonemeIter);
					}

					phonemeIter++;
				}
			}

			// Add appropriate punctuation depending on terminator type
			int punctuation = terminator & 0x000FFFFF;
			if (punctuation == (40 | 0x00000000 | 0x00080000))
			{
				sentencePhonemes->push_back(config.period);
			}
			else if (punctuation == (40 | 0x00002000 | 0x00080000))
			{
				sentencePhonemes->push_back(config.question);
			}
			else if (punctuation == (45 | 0x00003000 | 0x00080000))
			{
				sentencePhonemes->push_back(config.exclamation);
			}
			else if (punctuation == (20 | 0x00001000 | 0x00040000))
			{
				sentencePhonemes->push_back(config.comma);
				sentencePhonemes->push_back(config.space);
			}
			else if (punctuation == (30 | 0x00000000 | 0x00040000))
			{
				sentencePhonemes->push_back(config.colon);
				sentencePhonemes->push_back(config.space);
			}
			else if (punctuation == (30 | 0x00001000 | 0x00040000))
			{
				sentencePhonemes->push_back(config.semicolon);
				sentencePhonemes->push_back(config.space);
			}

			if ((terminator & 0x00080000) == 0x00080000)
			{
				// End of sentence
				sentencePhonemes = nullptr;
			}
		} // while inputTextPointer != nullptr
		return true;
	}


	// ----------------------------------------------------------------------------

	void
	phonemize_codepoints(std::string text, CodepointsPhonemeConfig& config,
	                     std::vector<std::vector<Phoneme>>& phonemes)
	{
		if (config.casing == CASING_LOWER)
		{
			text = una::cases::to_lowercase_utf8(text);
		}
		else if (config.casing == CASING_UPPER)
		{
			text = una::cases::to_uppercase_utf8(text);
		}
		else if (config.casing == CASING_FOLD)
		{
			text = una::cases::to_casefold_utf8(text);
		}

		// Decompose, e.g. "ç" -> "c" + "̧"
		auto phonemesNorm = una::norm::to_nfd_utf8(text);
		auto phonemesRange = una::ranges::utf8_view{phonemesNorm};

		// No sentence boundary detection
		phonemes.emplace_back();
		auto sentPhonemes = &phonemes[phonemes.size() - 1];

		if (config.phonemeMap)
		{
			for (auto phoneme : phonemesRange)
			{
				if (config.phonemeMap->count(phoneme) < 1)
				{
					// No mapping for phoneme
					sentPhonemes->push_back(phoneme);
				}
				else
				{
					// Mapping for phoneme
					auto mappedPhonemes = &(config.phonemeMap->at(phoneme));
					sentPhonemes->insert(sentPhonemes->end(), mappedPhonemes->begin(),
					                     mappedPhonemes->end());
				}
			}
		}
		else
		{
			// No phoneme map
			sentPhonemes->insert(sentPhonemes->end(), phonemesRange.begin(),
			                     phonemesRange.end());
		}
	} // phonemize_text
} // namespace piper
