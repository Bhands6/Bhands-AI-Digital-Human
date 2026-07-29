#pragma once

#include <map>
#include <memory>
#include <string>
#include <vector>
#include <onnxruntime_cxx_api.h>

#include "PiperReadBinaryWrapper.h"
#include <ctype.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <iostream>
#include <stddef.h>
#include <map>
#include <string>

namespace piper
{
	typedef char32_t Phoneme;
	typedef std::map<Phoneme, std::vector<Phoneme>> PhonemeMap;

	struct PiperPhonemeConfig
	{
		std::string voice = "en-us";

		Phoneme period = U'.'; // CLAUSE_PERIOD
		Phoneme comma = U','; // CLAUSE_COMMA
		Phoneme question = U'?'; // CLAUSE_QUESTION
		Phoneme exclamation = U'!'; // CLAUSE_EXCLAMATION
		Phoneme colon = U':'; // CLAUSE_COLON
		Phoneme semicolon = U';'; // CLAUSE_SEMICOLON
		Phoneme space = U' ';

		// Remove language switch flags like "(en)"
		bool keepLanguageFlags = false;

		std::shared_ptr<PhonemeMap> phonemeMap;
	};

	enum TextCasing
	{
		CASING_IGNORE = 0,
		CASING_LOWER = 1,
		CASING_UPPER = 2,
		CASING_FOLD = 3
	};

	// Configuration for phonemize_codepoints
	struct CodepointsPhonemeConfig
	{
		TextCasing casing = CASING_FOLD;
		std::shared_ptr<PhonemeMap> phonemeMap;
	};

	bool phonemize(std::string text, PiperPhonemeConfig& config, std::vector<std::vector<Phoneme>>& phonemes);
	void phonemize_codepoints(std::string text, CodepointsPhonemeConfig& config, std::vector<std::vector<Phoneme>>& phonemes);
} // namespace piper