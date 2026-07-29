// Georgy Treshchev 2025.

#include "RuntimeTTSLibrary.h"

#include "AssetRegistry/AssetData.h"
#include "RuntimeTTSModule.h"
#include "Engine/AssetManager.h"
#include "piper/piper.hpp"

TArray<FTTSLanguage> URuntimeTTSLibrary::GetAllVoiceModels()
{
	static TArray<FTTSLanguage> AvailableLanguages;
	if (AvailableLanguages.Num() > 0)
	{
		return AvailableLanguages;
	}

	// English (United States)
	{
		FTTSLanguage EnglishUnitedStatesLanguage;
		EnglishUnitedStatesLanguage.LanguageName = TEXT("English_UnitedStates");
		EnglishUnitedStatesLanguage.LanguageDisplayName = TEXT("English (United States)");

		FTTSVoice Kokoro;

		// Female
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Alloy"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_alloy.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Aoede"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_aoede.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Bella"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_bella.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Heart"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_heart.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Jessica"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_jessica.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Kore"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_kore.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Nicole"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_nicole.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Nova"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_nova.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("River"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_river.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Sarah"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_sarah.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Sky"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/af_sky.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));

		// Male
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Adam"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_adam.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Echo"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_echo.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Eric"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_eric.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Fenrir"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_fenrir.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Liam"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_liam.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Michael"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_michael.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Onyx"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_onyx.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Puck"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_puck.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Santa"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/am_santa.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-us"))));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));
		
		FTTSVoice Amy;
		Amy.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/amy/low/en_US-amy-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/amy/low/en_US-amy-low.onnx.json?download=true")));
		Amy.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/amy/medium/en_US-amy-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/amy/medium/en_US-amy-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Amy"), MoveTemp(Amy));

		FTTSVoice Arctic;
		Arctic.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/arctic/medium/en_US-arctic-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/arctic/medium/en_US-arctic-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Arctic"), MoveTemp(Arctic));

		FTTSVoice Bryce;
		Bryce.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/bryce/medium/en_US-bryce-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/bryce/medium/en_US-bryce-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Bryce"), MoveTemp(Bryce));

		FTTSVoice Danny;
		Danny.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/danny/low/en_US-danny-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/danny/low/en_US-danny-low.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Danny"), MoveTemp(Danny));

		FTTSVoice HFC_Female;
		HFC_Female.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/hfc_female/medium/en_US-hfc_female-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/hfc_female/medium/en_US-hfc_female-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("HFC_Female"), MoveTemp(HFC_Female));

		FTTSVoice HFC_Male;
		HFC_Female.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/hfc_male/medium/en_US-hfc_male-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/hfc_male/medium/en_US-hfc_male-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("HFC_Male"), MoveTemp(HFC_Male));

		FTTSVoice Joe;
		Joe.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/joe/medium/en_US-joe-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/joe/medium/en_US-joe-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Joe"), MoveTemp(Joe));

		FTTSVoice John;
		John.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/john/medium/en_US-john-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/john/medium/en_US-john-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("John"), MoveTemp(John));

		FTTSVoice Kathleen;
		Kathleen.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/kathleen/low/en_US-kathleen-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/kathleen/low/en_US-kathleen-low.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Kathleen"), MoveTemp(Kathleen));

		FTTSVoice Kristin;
		Kristin.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/kristin/medium/en_US-kristin-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/kristin/medium/en_US-kristin-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Kristin"), MoveTemp(Kristin));

		FTTSVoice Kusal;
		Kusal.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/kusal/medium/en_US-kusal-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/kusal/medium/en_US-kusal-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Kusal"), MoveTemp(Kusal));

		FTTSVoice L2arctic;
		L2arctic.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/l2arctic/medium/en_US-l2arctic-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/l2arctic/medium/en_US-l2arctic-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("L2arctic"), MoveTemp(L2arctic));

		FTTSVoice Lessac;
		Lessac.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/lessac/low/en_US-lessac-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/lessac/low/en_US-lessac-low.onnx.json?download=true")));
		Lessac.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/lessac/medium/en_US-lessac-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/lessac/medium/en_US-lessac-medium.onnx.json?download=true")));
		Lessac.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/lessac/high/en_US-lessac-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/lessac/high/en_US-lessac-high.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Lessac"), MoveTemp(Lessac));

		FTTSVoice Libritts;
		Libritts.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/libritts/high/en_US-libritts-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/libritts/high/en_US-libritts-high.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Libritts"), MoveTemp(Libritts));

		FTTSVoice Libritts_R;
		Libritts_R.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/libritts_r/medium/en_US-libritts_r-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/libritts_r/medium/en_US-libritts_r-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Libritts_R"), MoveTemp(Libritts_R));

		FTTSVoice Ljspeech;
		Ljspeech.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ljspeech/medium/en_US-ljspeech-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ljspeech/medium/en_US-ljspeech-medium.onnx.json?download=true")));
		Ljspeech.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ljspeech/high/en_US-ljspeech-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ljspeech/high/en_US-ljspeech-high.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Ljspeech"), MoveTemp(Ljspeech));

		FTTSVoice Norman;
		Norman.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/norman/medium/en_US-norman-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/norman/medium/en_US-norman-medium.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Norman"), MoveTemp(Norman));

		FTTSVoice Ryan;
		Ryan.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ryan/low/en_US-ryan-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ryan/low/en_US-ryan-low.onnx.json?download=true")));
		Ryan.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ryan/medium/en_US-ryan-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ryan/medium/en_US-ryan-medium.onnx.json?download=true")));
		Ryan.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ryan/high/en_US-ryan-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_US/ryan/high/en_US-ryan-high.onnx.json?download=true")));
		EnglishUnitedStatesLanguage.Voices.Add(TEXT("Ryan"), MoveTemp(Ryan));

		AvailableLanguages.Add(MoveTemp(EnglishUnitedStatesLanguage));
	}

	// English (British)
	{
		FTTSLanguage EnglishBritishLanguage;
		EnglishBritishLanguage.LanguageName = TEXT("English_British");
		EnglishBritishLanguage.LanguageDisplayName = TEXT("English (British)");

		FTTSVoice Kokoro;
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Alice"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bf_alice.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Emma"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bf_emma.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Isabella"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bf_isabella.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Lily"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bf_lily.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Daniel"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bm_daniel.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Fable"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bm_fable.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("George"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bm_george.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Lewis"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/bm_lewis.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("en-gb-x-rp"))));
		EnglishBritishLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));

		FTTSVoice Alan;
		Alan.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/alan/low/en_GB-alan-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/alan/low/en_GB-alan-low.onnx.json?download=true")));
		Alan.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/alan/medium/en_GB-alan-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/alan/medium/en_GB-alan-medium.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("Alan"), MoveTemp(Alan));

		FTTSVoice Alba;
		Alba.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/alba/medium/en_GB-alba-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/alba/medium/en_GB-alba-medium.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("Alba"), MoveTemp(Alba));

		FTTSVoice Aru;
		Aru.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/aru/medium/en_GB-aru-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/aru/medium/en_GB-aru-medium.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("Aru"), MoveTemp(Aru));

		FTTSVoice Cori;
		Cori.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/cori/medium/en_GB-cori-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/cori/medium/en_GB-cori-medium.onnx.json?download=true")));
		Cori.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/cori/high/en_GB-cori-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/cori/high/en_GB-cori-high.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("Cori"), MoveTemp(Cori));

		FTTSVoice JennyDioco;
		JennyDioco.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/jenny_dioco/medium/en_GB-jenny_dioco-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/jenny_dioco/medium/en_GB-jenny_dioco-medium.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("JennyDioco"), MoveTemp(JennyDioco));

		FTTSVoice NorthernEnglishMale;
		NorthernEnglishMale.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/northern_english_male/medium/en_GB-northern_english_male-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/northern_english_male/medium/en_GB-northern_english_male-medium.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("NorthernEnglishMale"), MoveTemp(NorthernEnglishMale));

		FTTSVoice Semaine;
		Semaine.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/semaine/medium/en_GB-semaine-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/semaine/medium/en_GB-semaine-medium.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("Semaine"), MoveTemp(Semaine));

		FTTSVoice SouthernEnglishFemale;
		SouthernEnglishFemale.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/southern_english_female/low/en_GB-southern_english_female-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/southern_english_female/low/en_GB-southern_english_female-low.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("SouthernEnglishFemale"), MoveTemp(SouthernEnglishFemale));

		FTTSVoice Vctk;
		Vctk.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/vctk/medium/en_GB-vctk-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/en/en_GB/vctk/medium/en_GB-vctk-medium.onnx.json?download=true")));
		EnglishBritishLanguage.Voices.Add(TEXT("Vctk"), MoveTemp(Vctk));

		AvailableLanguages.Add(MoveTemp(EnglishBritishLanguage));
	}

	// Chinese (Simplified)
	{
		FTTSLanguage SimplifiedChineseLanguage;
		SimplifiedChineseLanguage.LanguageName = TEXT("Simplified_Chinese");
		SimplifiedChineseLanguage.LanguageDisplayName = TEXT("Simplified Chinese (简体中文)");

		FTTSVoice Kokoro;
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Xiaobei"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zf_xiaobei.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Xiaoni"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zf_xiaoni.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Xiaoxiao"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zf_xiaoxiao.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Xiaoyi"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zf_xiaoyi.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Yunjian"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zm_yunjian.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Yunxi"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zm_yunxi.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Yunxia"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zm_yunxia.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Yunyang"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/zm_yunyang.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson_chinese"), FString(TEXT("cmn"))));
		SimplifiedChineseLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));

		FTTSVoice Huayan;
		Huayan.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/zh/zh_CN/huayan/x_low/zh_CN-huayan-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/zh/zh_CN/huayan/x_low/zh_CN-huayan-x_low.onnx.json?download=true")));
		Huayan.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/zh/zh_CN/huayan/medium/zh_CN-huayan-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/zh/zh_CN/huayan/medium/zh_CN-huayan-medium.onnx.json?download=true")));
		SimplifiedChineseLanguage.Voices.Add(TEXT("Huayan"), MoveTemp(Huayan));

		AvailableLanguages.Add(MoveTemp(SimplifiedChineseLanguage));
	}

	// Japanese (日本語)
	// TODO
	{
		
	}

	// Spanish (Mexican)
	{
		FTTSLanguage SpanishMexicanLanguage;
		SpanishMexicanLanguage.LanguageName = TEXT("Spanish_Mexican");
		SpanishMexicanLanguage.LanguageDisplayName = TEXT("Spanish Mexican (Español Mexicano)");
		
		FTTSVoice Ald;
		Ald.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_MX/ald/medium/es_MX-ald-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_MX/ald/medium/es_MX-ald-medium.onnx.json?download=true")));
		SpanishMexicanLanguage.Voices.Add(TEXT("Ald"), MoveTemp(Ald));

		FTTSVoice Claude;
		Claude.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_MX/claude/high/es_MX-claude-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_MX/claude/high/es_MX-claude-high.onnx.json?download=true")));
		SpanishMexicanLanguage.Voices.Add(TEXT("Claude"), MoveTemp(Claude));

		AvailableLanguages.Add(MoveTemp(SpanishMexicanLanguage));
	}

	// Spanish (European)
	{
		FTTSLanguage SpanishEuropeanLanguage;
		SpanishEuropeanLanguage.LanguageName = TEXT("Spanish_European");
		SpanishEuropeanLanguage.LanguageDisplayName = TEXT("Spanish European (Español Europeo)");

		FTTSVoice Kokoro;
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Dora"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/ef_dora.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("es"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Alex"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/em_alex.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("es"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Santa"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/em_santa.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("es"))));
		SpanishEuropeanLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));

		FTTSVoice Carlfm;
		Carlfm.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/carlfm/x_low/es_ES-carlfm-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/carlfm/x_low/es_ES-carlfm-x_low.onnx.json?download=true")));
		SpanishEuropeanLanguage.Voices.Add(TEXT("Carlfm"), MoveTemp(Carlfm));

		FTTSVoice Davefx;
		Davefx.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/davefx/medium/es_ES-davefx-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/davefx/medium/es_ES-davefx-medium.onnx.json?download=true")));
		SpanishEuropeanLanguage.Voices.Add(TEXT("Davefx"), MoveTemp(Davefx));

		FTTSVoice Mls_10246;
		Mls_10246.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/mls_10246/low/es_ES-mls_10246-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/mls_10246/low/es_ES-mls_10246-low.onnx.json?download=true")));
		SpanishEuropeanLanguage.Voices.Add(TEXT("Mls_10246"), MoveTemp(Mls_10246));

		FTTSVoice Mls_9972;
		Mls_9972.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/mls_9972/low/es_ES-mls_9972-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/mls_9972/low/es_ES-mls_9972-low.onnx.json?download=true")));
		SpanishEuropeanLanguage.Voices.Add(TEXT("Mls_9972"), MoveTemp(Mls_9972));

		FTTSVoice Sharvard;
		Sharvard.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/sharvard/medium/es_ES-sharvard-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/es/es_ES/sharvard/medium/es_ES-sharvard-medium.onnx.json?download=true")));
		SpanishEuropeanLanguage.Voices.Add(TEXT("Sharvard"), MoveTemp(Sharvard));

		AvailableLanguages.Add(MoveTemp(SpanishEuropeanLanguage));
	}

	// Korean
	{
		FTTSLanguage KoreanLanguage;
		KoreanLanguage.LanguageName = TEXT("Korean");
		KoreanLanguage.LanguageDisplayName = TEXT("Korean (한국어)");

		FTTSVoice KSS;
		KSS.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/csukuangfj/vits-mimic3-ko_KO-kss_low/resolve/main/ko_KO-kss_low.onnx?download=true"), TEXT("https://georgy.dev/files/runtime-text-to-speech/vits/ko_KO-kss_low.onnx.json")));
		KoreanLanguage.Voices.Add(TEXT("KSS"), MoveTemp(KSS));

		AvailableLanguages.Add(MoveTemp(KoreanLanguage));
	}

	// Russian
	{
		FTTSLanguage RussianLanguage;
		RussianLanguage.LanguageName = TEXT("Russian");
		RussianLanguage.LanguageDisplayName = TEXT("Russian (Русский)");

		FTTSVoice Denis;
		Denis.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/denis/medium/ru_RU-denis-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/denis/medium/ru_RU-denis-medium.onnx.json?download=true")));
		RussianLanguage.Voices.Add(TEXT("Denis"), MoveTemp(Denis));

		FTTSVoice Dmitri;
		Dmitri.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/dmitri/medium/ru_RU-dmitri-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/dmitri/medium/ru_RU-dmitri-medium.onnx.json?download=true")));
		RussianLanguage.Voices.Add(TEXT("Dmitri"), MoveTemp(Dmitri));

		FTTSVoice Irina;
		Irina.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/irina/medium/ru_RU-irina-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/irina/medium/ru_RU-irina-medium.onnx.json?download=true")));
		RussianLanguage.Voices.Add(TEXT("Irina"), MoveTemp(Irina));

		FTTSVoice Ruslan;
		Ruslan.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/ruslan/medium/ru_RU-ruslan-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ru/ru_RU/ruslan/medium/ru_RU-ruslan-medium.onnx.json?download=true")));
		RussianLanguage.Voices.Add(TEXT("Ruslan"), MoveTemp(Ruslan));

		AvailableLanguages.Add(MoveTemp(RussianLanguage));
	}

	// Portuguese (Brazil)
	{
		FTTSLanguage PortugueseBrazilLanguage;
		PortugueseBrazilLanguage.LanguageName = TEXT("Portuguese_Brazil");
		PortugueseBrazilLanguage.LanguageDisplayName = TEXT("Portuguese Brazil (Português do Brasil)");

		FTTSVoice Kokoro;
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Dora"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/pf_dora.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("pt-br"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Alex"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/pm_alex.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("pt-br"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Santa"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/pm_santa.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("pt-br"))));
		PortugueseBrazilLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));

		FTTSVoice Edresson;
		Edresson.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pt/pt_BR/edresson/low/pt_BR-edresson-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pt/pt_BR/edresson/low/pt_BR-edresson-low.onnx.json?download=true")));
		PortugueseBrazilLanguage.Voices.Add(TEXT("Edresson"), MoveTemp(Edresson));

		FTTSVoice Faber;
		Faber.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pt/pt_BR/faber/medium/pt_BR-faber-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pt/pt_BR/faber/medium/pt_BR-faber-medium.onnx.json?download=true")));
		PortugueseBrazilLanguage.Voices.Add(TEXT("Faber"), MoveTemp(Faber));

		AvailableLanguages.Add(MoveTemp(PortugueseBrazilLanguage));
	}

	// Portuguese (Portugal)
	{
		FTTSLanguage PortuguesePortugalLanguage;
		PortuguesePortugalLanguage.LanguageName = TEXT("Portuguese_Portugal");
		PortuguesePortugalLanguage.LanguageDisplayName = TEXT("Portuguese Portugal (Português de Portugal)");

		FTTSVoice Tugao;
		Tugao.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pt/pt_PT/tug%C3%A3o/medium/pt_PT-tug%C3%A3o-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pt/pt_PT/tug%C3%A3o/medium/pt_PT-tug%C3%A3o-medium.onnx.json?download=true")));
		PortuguesePortugalLanguage.Voices.Add(TEXT("Tugao"), MoveTemp(Tugao));

		AvailableLanguages.Add(MoveTemp(PortuguesePortugalLanguage));
	}

	// Hindi (हिन्दी)
	{
		FTTSLanguage HindiLanguage;

		HindiLanguage.LanguageName = TEXT("Hindi");
		HindiLanguage.LanguageDisplayName = TEXT("Hindi (हिन्दी)");

		FTTSVoice Kokoro;
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Alpha"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/hf_alpha.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("hi"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Beta"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/hf_beta.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("hi"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Omega"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/hm_omega.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("hi"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Psi"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/hm_psi.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("hi"))));
		HindiLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));

		AvailableLanguages.Add(MoveTemp(HindiLanguage));
	}

	// German
	{
		FTTSLanguage GermanLanguage;
		GermanLanguage.LanguageName = TEXT("German");
		GermanLanguage.LanguageDisplayName = TEXT("German (Deutsch)");

		FTTSVoice Eva_K;
		Eva_K.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/eva_k/x_low/de_DE-eva_k-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/eva_k/x_low/de_DE-eva_k-x_low.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Eva_K"), MoveTemp(Eva_K));

		FTTSVoice Karlsson;
		Karlsson.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/karlsson/low/de_DE-karlsson-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/karlsson/low/de_DE-karlsson-low.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Karlsson"), MoveTemp(Karlsson));

		FTTSVoice Kerstin;
		Kerstin.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/kerstin/low/de_DE-kerstin-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/kerstin/low/de_DE-kerstin-low.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Kerstin"), MoveTemp(Kerstin));

		FTTSVoice Mls;
		Mls.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/mls/medium/de_DE-mls-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/mls/medium/de_DE-mls-medium.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Mls"), MoveTemp(Mls));

		FTTSVoice Pavoque;
		Pavoque.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/pavoque/low/de_DE-pavoque-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/pavoque/low/de_DE-pavoque-low.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Pavoque"), MoveTemp(Pavoque));

		FTTSVoice Ramona;
		Ramona.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/ramona/low/de_DE-ramona-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/ramona/low/de_DE-ramona-low.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Ramona"), MoveTemp(Ramona));

		FTTSVoice Thorsten;
		Thorsten.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten/low/de_DE-thorsten-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten/low/de_DE-thorsten-low.onnx.json?download=true")));
		Thorsten.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten/medium/de_DE-thorsten-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten/medium/de_DE-thorsten-medium.onnx.json?download=true")));
		Thorsten.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten/high/de_DE-thorsten-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten/high/de_DE-thorsten-high.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Thorsten"), MoveTemp(Thorsten));

		FTTSVoice Thorsten_Emotional;
		Thorsten_Emotional.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten_emotional/medium/de_DE-thorsten_emotional-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/de/de_DE/thorsten_emotional/medium/de_DE-thorsten_emotional-medium.onnx.json?download=true")));
		GermanLanguage.Voices.Add(TEXT("Thorsten_Emotional"), MoveTemp(Thorsten_Emotional));

		AvailableLanguages.Add(MoveTemp(GermanLanguage));
	}

	// French
	{
		FTTSLanguage FrenchLanguage;
		FrenchLanguage.LanguageName = TEXT("French");
		FrenchLanguage.LanguageDisplayName = TEXT("French (Français)");
		
		FTTSVoice Kokoro;
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Siwis"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/ff_siwis.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("fr"))));
		FrenchLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));

		FTTSVoice Gilles;
		Gilles.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/gilles/low/fr_FR-gilles-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/gilles/low/fr_FR-gilles-low.onnx.json?download=true")));
		FrenchLanguage.Voices.Add(TEXT("Gilles"), MoveTemp(Gilles));

		FTTSVoice Mls;
		Mls.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/mls/medium/fr_FR-mls-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/mls/medium/fr_FR-mls-medium.onnx.json?download=true")));
		FrenchLanguage.Voices.Add(TEXT("Mls"), MoveTemp(Mls));

		FTTSVoice Mls_1840;
		Mls_1840.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/mls_1840/low/fr_FR-mls_1840-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/mls_1840/low/fr_FR-mls_1840-low.onnx.json?download=true")));
		FrenchLanguage.Voices.Add(TEXT("Mls_1840"), MoveTemp(Mls_1840));

		FTTSVoice Siwis;
		Siwis.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/siwis/low/fr_FR-siwis-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/siwis/low/fr_FR-siwis-low.onnx.json?download=true")));
		Siwis.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/siwis/medium/fr_FR-siwis-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/siwis/medium/fr_FR-siwis-medium.onnx.json?download=true")));
		FrenchLanguage.Voices.Add(TEXT("Siwis"), MoveTemp(Siwis));

		FTTSVoice Tom;
		Tom.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/tom/medium/fr_FR-tom-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/tom/medium/fr_FR-tom-medium.onnx.json?download=true")));
		FrenchLanguage.Voices.Add(TEXT("Tom"), MoveTemp(Tom));

		FTTSVoice Upmc;
		Upmc.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/upmc/medium/fr_FR-upmc-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fr/fr_FR/upmc/medium/fr_FR-upmc-medium.onnx.json?download=true")));
		FrenchLanguage.Voices.Add(TEXT("Upmc"), MoveTemp(Upmc));

		AvailableLanguages.Add(MoveTemp(FrenchLanguage));
	}

	// Arabic (not supported yet)
	/*{
		FTTSLanguage ArabicLanguage;
		ArabicLanguage.LanguageName = TEXT("Arabic");
		ArabicLanguage.LanguageDisplayName = TEXT("Arabic (العربية)");

		FTTSVoice KareemVoice;
		KareemVoice.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ar/ar_JO/kareem/low/ar_JO-kareem-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ar/ar_JO/kareem/low/ar_JO-kareem-low.onnx.json?download=true")));
		KareemVoice.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ar/ar_JO/kareem/medium/ar_JO-kareem-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ar/ar_JO/kareem/medium/ar_JO-kareem-medium.onnx.json?download=true")));
		ArabicLanguage.Voices.Add(TEXT("Kareem"), MoveTemp(KareemVoice));

		AvailableLanguages.Add(MoveTemp(ArabicLanguage));
	}*/

	// Turkish
	{
		FTTSLanguage TurkishLanguage;
		TurkishLanguage.LanguageName = TEXT("Turkish");
		TurkishLanguage.LanguageDisplayName = TEXT("Turkish (Türkçe)");

		FTTSVoice Dfki;
		Dfki.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/tr/tr_TR/dfki/medium/tr_TR-dfki-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/tr/tr_TR/dfki/medium/tr_TR-dfki-medium.onnx.json?download=true")));
		TurkishLanguage.Voices.Add(TEXT("Dfki"), MoveTemp(Dfki));

		FTTSVoice Fahrettin;
		Fahrettin.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/tr/tr_TR/fahrettin/medium/tr_TR-fahrettin-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/tr/tr_TR/fahrettin/medium/tr_TR-fahrettin-medium.onnx.json?download=true")));
		TurkishLanguage.Voices.Add(TEXT("Fahrettin"), MoveTemp(Fahrettin));

		FTTSVoice Fettah;
		Fettah.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/tr/tr_TR/fettah/medium/tr_TR-fettah-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/tr/tr_TR/fettah/medium/tr_TR-fettah-medium.onnx.json?download=true")));
		TurkishLanguage.Voices.Add(TEXT("Fettah"), MoveTemp(Fettah));

		AvailableLanguages.Add(MoveTemp(TurkishLanguage));
	}

	// Polish
	{
		FTTSLanguage PolishLanguage;
		PolishLanguage.LanguageName = TEXT("Polish");
		PolishLanguage.LanguageDisplayName = TEXT("Polish (Polski)");

		FTTSVoice Darkman;
		Darkman.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/darkman/medium/pl_PL-darkman-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/darkman/medium/pl_PL-darkman-medium.onnx.json?download=true")));
		PolishLanguage.Voices.Add(TEXT("Darkman"), MoveTemp(Darkman));

		FTTSVoice Gosia;
		Gosia.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/gosia/medium/pl_PL-gosia-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/gosia/medium/pl_PL-gosia-medium.onnx.json?download=true")));
		PolishLanguage.Voices.Add(TEXT("Gosia"), MoveTemp(Gosia));

		FTTSVoice McSpeech;
		McSpeech.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/mc_speech/medium/pl_PL-mc_speech-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/mc_speech/medium/pl_PL-mc_speech-medium.onnx.json?download=true")));
		PolishLanguage.Voices.Add(TEXT("McSpeech"), MoveTemp(McSpeech));

		FTTSVoice Mls6892;
		Mls6892.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/mls_6892/low/pl_PL-mls_6892-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/pl/pl_PL/mls_6892/low/pl_PL-mls_6892-low.onnx.json?download=true")));
		PolishLanguage.Voices.Add(TEXT("Mls6892"), MoveTemp(Mls6892));

		AvailableLanguages.Add(MoveTemp(PolishLanguage));
	}

	// Italian
	{
		FTTSLanguage ItalianLanguage;
		ItalianLanguage.LanguageName = TEXT("Italian");
		ItalianLanguage.LanguageDisplayName = TEXT("Italian (Italiano)");
		
		FTTSVoice Kokoro;
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Sara"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/if_sara.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("it"))));
		Kokoro.Qualities.Add(FTTSVoiceQuality(TEXT("Nicola"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/im_nicola.bin"), TEXT("https://georgy.dev/files/runtime-text-to-speech/kokoro/tokenizerjson?new"), FString(TEXT("it"))));
		ItalianLanguage.Voices.Add(TEXT("Kokoro"), MoveTemp(Kokoro));

		FTTSVoice Paola;
		Paola.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/it/it_IT/paola/medium/it_IT-paola-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/it/it_IT/paola/medium/it_IT-paola-medium.onnx.json?download=true")));
		ItalianLanguage.Voices.Add(TEXT("Paola"), MoveTemp(Paola));

		FTTSVoice Riccardo;
		Riccardo.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/it/it_IT/riccardo/x_low/it_IT-riccardo-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/it/it_IT/riccardo/x_low/it_IT-riccardo-x_low.onnx.json?download=true")));
		ItalianLanguage.Voices.Add(TEXT("Riccardo"), MoveTemp(Riccardo));

		AvailableLanguages.Add(MoveTemp(ItalianLanguage));
	}

	// Ukrainian
	{
		FTTSLanguage UkrainianLanguage;
		UkrainianLanguage.LanguageName = TEXT("Ukrainian");
		UkrainianLanguage.LanguageDisplayName = TEXT("Ukrainian (Украї́нська мо́ва)");

		FTTSVoice Lada;
		Lada.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/uk/uk_UA/lada/x_low/uk_UA-lada-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/uk/uk_UA/lada/x_low/uk_UA-lada-x_low.onnx.json?download=true")));
		UkrainianLanguage.Voices.Add(TEXT("Lada"), MoveTemp(Lada));

		FTTSVoice UkranianTts;
		UkranianTts.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/uk/uk_UA/ukrainian_tts/medium/uk_UA-ukrainian_tts-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/uk/uk_UA/ukrainian_tts/medium/uk_UA-ukrainian_tts-medium.onnx.json?download=true")));
		UkrainianLanguage.Voices.Add(TEXT("UkrainianTts"), MoveTemp(UkranianTts));

		AvailableLanguages.Add(MoveTemp(UkrainianLanguage));
	}

	// Catalan
	{
		FTTSLanguage CatalanLanguage;
		CatalanLanguage.LanguageName = TEXT("Catalan");
		CatalanLanguage.LanguageDisplayName = TEXT("Catalan (Català)");

		FTTSVoice OnaVoice;
		OnaVoice.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ca/ca_ES/upc_ona/x_low/ca_ES-upc_ona-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ca/ca_ES/upc_ona/x_low/ca_ES-upc_ona-x_low.onnx.json?download=true")));
		OnaVoice.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ca/ca_ES/upc_ona/medium/ca_ES-upc_ona-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ca/ca_ES/upc_ona/medium/ca_ES-upc_ona-medium.onnx.json?download=true")));
		CatalanLanguage.Voices.Add(TEXT("UPC_Ona"), OnaVoice);
		FTTSVoice PauVoice;
		PauVoice.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ca/ca_ES/upc_pau/x_low/ca_ES-upc_pau-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ca/ca_ES/upc_pau/x_low/ca_ES-upc_pau-x_low.onnx.json?download=true")));
		CatalanLanguage.Voices.Add(TEXT("UPC_Pau"), MoveTemp(PauVoice));

		AvailableLanguages.Add(MoveTemp(CatalanLanguage));
	}

	// Czech
	{
		FTTSLanguage CzechLanguage;
		CzechLanguage.LanguageName = TEXT("Czech");
		CzechLanguage.LanguageDisplayName = TEXT("Czech (Čeština)");

		FTTSVoice JirkaVoice;
		JirkaVoice.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/cs/cs_CZ/jirka/low/cs_CZ-jirka-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/cs/cs_CZ/jirka/low/cs_CZ-jirka-low.onnx.json?download=true")));
		JirkaVoice.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/cs/cs_CZ/jirka/medium/cs_CZ-jirka-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/cs/cs_CZ/jirka/medium/cs_CZ-jirka-medium.onnx.json?download=true")));
		CzechLanguage.Voices.Add(TEXT("Jirka"), MoveTemp(JirkaVoice));

		AvailableLanguages.Add(MoveTemp(CzechLanguage));
	}

	// Welsh
	{
		FTTSLanguage WelshLanguage;
		WelshLanguage.LanguageName = TEXT("Welsh");
		WelshLanguage.LanguageDisplayName = TEXT("Welsh (Cymraeg)");

		FTTSVoice Gwryw_Gogleddol;
		Gwryw_Gogleddol.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/cy/cy_GB/gwryw_gogleddol/medium/cy_GB-gwryw_gogleddol-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/cy/cy_GB/gwryw_gogleddol/medium/cy_GB-gwryw_gogleddol-medium.onnx.json?download=true")));
		WelshLanguage.Voices.Add(TEXT("Gwryw_Gogleddol"), MoveTemp(Gwryw_Gogleddol));

		AvailableLanguages.Add(MoveTemp(WelshLanguage));
	}

	// Danish
	{
		FTTSLanguage DanishLanguage;
		DanishLanguage.LanguageName = TEXT("Danish");
		DanishLanguage.LanguageDisplayName = TEXT("Danish (Dansk)");

		FTTSVoice Talesyntese;
		Talesyntese.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/da/da_DK/talesyntese/medium/da_DK-talesyntese-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/da/da_DK/talesyntese/medium/da_DK-talesyntese-medium.onnx.json?download=true")));
		DanishLanguage.Voices.Add(TEXT("Talesyntese"), MoveTemp(Talesyntese));

		AvailableLanguages.Add(MoveTemp(DanishLanguage));
	}

	// Greek
	{
		FTTSLanguage GreekLanguage;
		GreekLanguage.LanguageName = TEXT("Greek");
		GreekLanguage.LanguageDisplayName = TEXT("Greek (Ελληνικά)");

		FTTSVoice Rapunzelina;
		Rapunzelina.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/el/el_GR/rapunzelina/low/el_GR-rapunzelina-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/el/el_GR/rapunzelina/low/el_GR-rapunzelina-low.onnx.json?download=true")));
		GreekLanguage.Voices.Add(TEXT("Rapunzelina"), MoveTemp(Rapunzelina));

		AvailableLanguages.Add(MoveTemp(GreekLanguage));
	}

	// Persian
	{
		FTTSLanguage PersianLanguage;
		PersianLanguage.LanguageName = TEXT("Persian");
		PersianLanguage.LanguageDisplayName = TEXT("Persian (فارسی)");

		FTTSVoice Amir;
		Amir.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fa/fa_IR/amir/medium/fa_IR-amir-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fa/fa_IR/amir/medium/fa_IR-amir-medium.onnx.json?download=true")));
		PersianLanguage.Voices.Add(TEXT("Amir"), MoveTemp(Amir));

		FTTSVoice Gyro;
		Gyro.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fa/fa_IR/gyro/medium/fa_IR-gyro-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fa/fa_IR/gyro/medium/fa_IR-gyro-medium.onnx.json?download=true")));
		PersianLanguage.Voices.Add(TEXT("Gyro"), MoveTemp(Gyro));

		AvailableLanguages.Add(MoveTemp(PersianLanguage));
	}

	// Finnish
	{
		FTTSLanguage FinnishLanguage;
		FinnishLanguage.LanguageName = TEXT("Finnish");
		FinnishLanguage.LanguageDisplayName = TEXT("Finnish (Suomi)");

		FTTSVoice Harri;
		Harri.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fi/fi_FI/harri/low/fi_FI-harri-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/fi/fi_FI/harri/low/fi_FI-harri-low.onnx.json?download=true")));
		FinnishLanguage.Voices.Add(TEXT("Harri"), MoveTemp(Harri));

		AvailableLanguages.Add(MoveTemp(FinnishLanguage));
	}

	// Hungarian
	{
		FTTSLanguage HungarianLanguage;
		HungarianLanguage.LanguageName = TEXT("Hungarian");
		HungarianLanguage.LanguageDisplayName = TEXT("Hungarian (Magyar)");

		FTTSVoice Anna;
		Anna.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/hu/hu_HU/anna/medium/hu_HU-anna-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/hu/hu_HU/anna/medium/hu_HU-anna-medium.onnx.json?download=true")));
		HungarianLanguage.Voices.Add(TEXT("Anna"), MoveTemp(Anna));

		FTTSVoice Berta;
		Berta.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/hu/hu_HU/berta/medium/hu_HU-berta-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/hu/hu_HU/berta/medium/hu_HU-berta-medium.onnx.json?download=true")));
		HungarianLanguage.Voices.Add(TEXT("Berta"), MoveTemp(Berta));

		FTTSVoice Imre;
		Imre.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/hu/hu_HU/imre/medium/hu_HU-imre-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/hu/hu_HU/imre/medium/hu_HU-imre-medium.onnx.json?download=true")));
		HungarianLanguage.Voices.Add(TEXT("Imre"), MoveTemp(Imre));

		AvailableLanguages.Add(MoveTemp(HungarianLanguage));
	}

	// Icelandic
	{
		FTTSLanguage IcelandicLanguage;
		IcelandicLanguage.LanguageName = TEXT("Icelandic");
		IcelandicLanguage.LanguageDisplayName = TEXT("Icelandic (Íslenska)");

		FTTSVoice Bui;
		Bui.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/bui/medium/is_IS-bui-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/bui/medium/is_IS-bui-medium.onnx.json?download=true")));
		IcelandicLanguage.Voices.Add(TEXT("Bui"), MoveTemp(Bui));

		FTTSVoice Salka;
		Salka.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/salka/medium/is_IS-salka-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/salka/medium/is_IS-salka-medium.onnx.json?download=true")));
		IcelandicLanguage.Voices.Add(TEXT("Salka"), MoveTemp(Salka));

		FTTSVoice Steinn;
		Steinn.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/steinn/medium/is_IS-steinn-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/steinn/medium/is_IS-steinn-medium.onnx.json?download=true")));
		IcelandicLanguage.Voices.Add(TEXT("Steinn"), MoveTemp(Steinn));

		FTTSVoice Ugla;
		Ugla.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/ugla/medium/is_IS-ugla-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/is/is_IS/ugla/medium/is_IS-ugla-medium.onnx.json?download=true")));
		IcelandicLanguage.Voices.Add(TEXT("Ugla"), MoveTemp(Ugla));

		AvailableLanguages.Add(MoveTemp(IcelandicLanguage));
	}

	// Georgian
	{
		FTTSLanguage GeorgianLanguage;
		GeorgianLanguage.LanguageName = TEXT("Georgian");
		GeorgianLanguage.LanguageDisplayName = TEXT("Georgian (ქართული ენა)");

		FTTSVoice Natia;
		Natia.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ka/ka_GE/natia/medium/ka_GE-natia-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ka/ka_GE/natia/medium/ka_GE-natia-medium.onnx.json?download=true")));
		GeorgianLanguage.Voices.Add(TEXT("Natia"), MoveTemp(Natia));

		AvailableLanguages.Add(MoveTemp(GeorgianLanguage));
	}

	// Kazakh
	{
		FTTSLanguage KazakhLanguage;
		KazakhLanguage.LanguageName = TEXT("Kazakh");
		KazakhLanguage.LanguageDisplayName = TEXT("Kazakh (Қазақша)");

		FTTSVoice Iseke;
		Iseke.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/kk/kk_KZ/iseke/x_low/kk_KZ-iseke-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/kk/kk_KZ/iseke/x_low/kk_KZ-iseke-x_low.onnx.json?download=true")));
		KazakhLanguage.Voices.Add(TEXT("Iseke"), MoveTemp(Iseke));

		FTTSVoice Issai;
		Issai.Qualities.Add(FTTSVoiceQuality(TEXT("High"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/kk/kk_KZ/issai/high/kk_KZ-issai-high.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/kk/kk_KZ/issai/high/kk_KZ-issai-high.onnx.json?download=true")));
		KazakhLanguage.Voices.Add(TEXT("Issai"), MoveTemp(Issai));

		FTTSVoice Raya;
		Raya.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/kk/kk_KZ/raya/x_low/kk_KZ-raya-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/kk/kk_KZ/raya/x_low/kk_KZ-raya-x_low.onnx.json?download=true")));
		KazakhLanguage.Voices.Add(TEXT("Raya"), MoveTemp(Raya));

		AvailableLanguages.Add(MoveTemp(KazakhLanguage));
	}

	// Luxembourgish
	{
		FTTSLanguage LuxembourgishLanguage;
		LuxembourgishLanguage.LanguageName = TEXT("Luxembourgish");
		LuxembourgishLanguage.LanguageDisplayName = TEXT("Luxembourgish (Lëtzebuergesch)");

		FTTSVoice Marylux;
		Marylux.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/lb/lb_LU/marylux/medium/lb_LU-marylux-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/lb/lb_LU/marylux/medium/lb_LU-marylux-medium.onnx.json?download=true")));
		LuxembourgishLanguage.Voices.Add(TEXT("Marylux"), MoveTemp(Marylux));

		AvailableLanguages.Add(MoveTemp(LuxembourgishLanguage));
	}

	// Latvian
	{
		FTTSLanguage LatvianLanguage;
		LatvianLanguage.LanguageName = TEXT("Latvian");
		LatvianLanguage.LanguageDisplayName = TEXT("Latvian (Latviešu)");

		FTTSVoice Aivars;
		Aivars.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/main/lv/lv_LV/aivars/medium/lv_LV-aivars-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/main/lv/lv_LV/aivars/medium/lv_LV-aivars-medium.onnx.json?download=true")));
		LatvianLanguage.Voices.Add(TEXT("Aivars"), MoveTemp(Aivars));

		AvailableLanguages.Add(MoveTemp(LatvianLanguage));
	}

	// Nepali
	{
		FTTSLanguage NepaliLanguage;
		NepaliLanguage.LanguageName = TEXT("Nepali");
		NepaliLanguage.LanguageDisplayName = TEXT("Nepali (नेपाली)");

		FTTSVoice Google;
		Google.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ne/ne_NP/google/x_low/ne_NP-google-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ne/ne_NP/google/x_low/ne_NP-google-x_low.onnx.json?download=true")));
		Google.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ne/ne_NP/google/medium/ne_NP-google-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ne/ne_NP/google/medium/ne_NP-google-medium.onnx.json?download=true")));
		NepaliLanguage.Voices.Add(TEXT("Google"), MoveTemp(Google));

		AvailableLanguages.Add(MoveTemp(NepaliLanguage));
	}

	// Dutch (Belgium)
	{
		FTTSLanguage DutchBelgiumLanguage;
		DutchBelgiumLanguage.LanguageName = TEXT("Dutch_Belgium");
		DutchBelgiumLanguage.LanguageDisplayName = TEXT("Dutch Belgium (Vlaams)");

		FTTSVoice Nathalie;
		Nathalie.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ne/ne_NP/google/x_low/ne_NP-google-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ne/ne_NP/google/x_low/ne_NP-google-x_low.onnx.json?download=true")));
		Nathalie.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_BE/nathalie/medium/nl_BE-nathalie-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_BE/nathalie/medium/nl_BE-nathalie-medium.onnx.json?download=true")));
		DutchBelgiumLanguage.Voices.Add(TEXT("Nathalie"), MoveTemp(Nathalie));

		FTTSVoice Rdh;
		Rdh.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_BE/rdh/x_low/nl_BE-rdh-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_BE/rdh/x_low/nl_BE-rdh-x_low.onnx.json?download=true")));
		Rdh.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_BE/rdh/medium/nl_BE-rdh-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_BE/rdh/medium/nl_BE-rdh-medium.onnx.json?download=true")));
		DutchBelgiumLanguage.Voices.Add(TEXT("Rdh"), MoveTemp(Rdh));

		AvailableLanguages.Add(MoveTemp(DutchBelgiumLanguage));
	}

	// Dutch (Netherlands)
	{
		FTTSLanguage DutchNetherlandsLanguage;
		DutchNetherlandsLanguage.LanguageName = TEXT("Dutch_Netherlands");
		DutchNetherlandsLanguage.LanguageDisplayName = TEXT("Dutch Netherlands (Nederlands)");

		FTTSVoice Mls;
		Mls.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_NL/mls/medium/nl_NL-mls-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_NL/mls/medium/nl_NL-mls-medium.onnx.json?download=true")));
		DutchNetherlandsLanguage.Voices.Add(TEXT("Mls"), MoveTemp(Mls));

		FTTSVoice Mls_5809;
		Mls_5809.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_NL/mls_5809/low/nl_NL-mls_5809-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_NL/mls_5809/low/nl_NL-mls_5809-low.onnx.json?download=true")));
		DutchNetherlandsLanguage.Voices.Add(TEXT("Mls_5809"), MoveTemp(Mls_5809));

		FTTSVoice Mls_7432;
		Mls_7432.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_NL/mls_7432/low/nl_NL-mls_7432-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/nl/nl_NL/mls_7432/low/nl_NL-mls_7432-low.onnx.json?download=true")));
		DutchNetherlandsLanguage.Voices.Add(TEXT("Mls_7432"), MoveTemp(Mls_7432));

		AvailableLanguages.Add(MoveTemp(DutchNetherlandsLanguage));
	}

	// Norwegian
	{
		FTTSLanguage NorwegianLanguage;
		NorwegianLanguage.LanguageName = TEXT("Norwegian");
		NorwegianLanguage.LanguageDisplayName = TEXT("Norwegian (Bokmål / Nynorsk)");

		FTTSVoice Talesyntese;
		Talesyntese.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/no/no_NO/talesyntese/medium/no_NO-talesyntese-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/no/no_NO/talesyntese/medium/no_NO-talesyntese-medium.onnx.json?download=true")));
		NorwegianLanguage.Voices.Add(TEXT("Talesyntese"), MoveTemp(Talesyntese));

		AvailableLanguages.Add(MoveTemp(NorwegianLanguage));
	}

	// Romanian
	{
		FTTSLanguage RomanianLanguage;
		RomanianLanguage.LanguageName = TEXT("Romanian");
		RomanianLanguage.LanguageDisplayName = TEXT("Romanian (Română)");

		FTTSVoice Mihai;
		Mihai.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ro/ro_RO/mihai/medium/ro_RO-mihai-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/ro/ro_RO/mihai/medium/ro_RO-mihai-medium.onnx.json?download=true")));
		RomanianLanguage.Voices.Add(TEXT("Mihai"), MoveTemp(Mihai));

		AvailableLanguages.Add(MoveTemp(RomanianLanguage));
	}

	// Slovak
	{
		FTTSLanguage SlovakLanguage;
		SlovakLanguage.LanguageName = TEXT("Slovak");
		SlovakLanguage.LanguageDisplayName = TEXT("Slovak (Slovenčina)");

		FTTSVoice Lili;
		Lili.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sk/sk_SK/lili/medium/sk_SK-lili-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sk/sk_SK/lili/medium/sk_SK-lili-medium.onnx.json?download=true")));
		SlovakLanguage.Voices.Add(TEXT("Lili"), MoveTemp(Lili));

		AvailableLanguages.Add(MoveTemp(SlovakLanguage));
	}

	// Slovenian
	{
		FTTSLanguage SlovenianLanguage;
		SlovenianLanguage.LanguageName = TEXT("Slovenian");
		SlovenianLanguage.LanguageDisplayName = TEXT("Slovenian (Slovenščina)");

		FTTSVoice Artur;
		Artur.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sl/sl_SI/artur/medium/sl_SI-artur-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sl/sl_SI/artur/medium/sl_SI-artur-medium.onnx.json?download=true")));
		SlovenianLanguage.Voices.Add(TEXT("Artur"), MoveTemp(Artur));

		AvailableLanguages.Add(MoveTemp(SlovenianLanguage));
	}

	// Serbian
	{
		FTTSLanguage SerbianLanguage;
		SerbianLanguage.LanguageName = TEXT("Serbian");
		SerbianLanguage.LanguageDisplayName = TEXT("Serbian (Srpski)");

		FTTSVoice SerbskiInstitut;
		SerbskiInstitut.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sr/sr_RS/serbski_institut/medium/sr_RS-serbski_institut-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sr/sr_RS/serbski_institut/medium/sr_RS-serbski_institut-medium.onnx.json?download=true")));
		SerbianLanguage.Voices.Add(TEXT("SerbskiInstitut"), MoveTemp(SerbskiInstitut));

		AvailableLanguages.Add(MoveTemp(SerbianLanguage));
	}

	// Swedish
	{
		FTTSLanguage SwedishLanguage;
		SwedishLanguage.LanguageName = TEXT("Swedish");
		SwedishLanguage.LanguageDisplayName = TEXT("Swedish (Svenska)");

		FTTSVoice Nst;
		Nst.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sv/sv_SE/nst/medium/sv_SE-nst-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sv/sv_SE/nst/medium/sv_SE-nst-medium.onnx.json?download=true")));
		SwedishLanguage.Voices.Add(TEXT("Nst"), MoveTemp(Nst));

		AvailableLanguages.Add(MoveTemp(SwedishLanguage));
	}

	// Swahili
	{
		FTTSLanguage SwahiliLanguage;
		SwahiliLanguage.LanguageName = TEXT("Swahili");
		SwahiliLanguage.LanguageDisplayName = TEXT("Swahili (Kiswahili)");

		FTTSVoice Lanfrica;
		Lanfrica.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sw/sw_CD/lanfrica/medium/sw_CD-lanfrica-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/sw/sw_CD/lanfrica/medium/sw_CD-lanfrica-medium.onnx.json?download=true")));
		SwahiliLanguage.Voices.Add(TEXT("Lanfrica"), MoveTemp(Lanfrica));

		AvailableLanguages.Add(MoveTemp(SwahiliLanguage));
	}

	// Vietnamese
	{
		FTTSLanguage VietnameseLanguage;
		VietnameseLanguage.LanguageName = TEXT("Vietnamese");
		VietnameseLanguage.LanguageDisplayName = TEXT("Vietnamese (Tiếng Việt)");

		FTTSVoice _25HoursSingle;
		_25HoursSingle.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/vi/vi_VN/25hours_single/low/vi_VN-25hours_single-low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/vi/vi_VN/25hours_single/low/vi_VN-25hours_single-low.onnx.json?download=true.json")));
		VietnameseLanguage.Voices.Add(TEXT("25HoursSingle"), MoveTemp(_25HoursSingle));

		FTTSVoice Vais1000;
		Vais1000.Qualities.Add(FTTSVoiceQuality(TEXT("Medium"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/vi/vi_VN/vais1000/medium/vi_VN-vais1000-medium.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/vi/vi_VN/vais1000/medium/vi_VN-vais1000-medium.onnx.json?download=true")));
		VietnameseLanguage.Voices.Add(TEXT("Vais1000"), MoveTemp(Vais1000));

		FTTSVoice Vivos;
		Vivos.Qualities.Add(FTTSVoiceQuality(TEXT("Low"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/vi/vi_VN/vivos/x_low/vi_VN-vivos-x_low.onnx?download=true"), TEXT("https://huggingface.co/rhasspy/piper-voices/resolve/v1.0.0/vi/vi_VN/vivos/x_low/vi_VN-vivos-x_low.onnx.json?download=true")));
		VietnameseLanguage.Voices.Add(TEXT("Vivos"), MoveTemp(Vivos));

		AvailableLanguages.Add(MoveTemp(VietnameseLanguage));
	}

	return AvailableLanguages;
}

TArray<FName> URuntimeTTSLibrary::GetDownloadedVoiceModelNames()
{
	TArray<FName> DownloadedVoiceModelNames;
	const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
	if (!RuntimeTextToSpeechModulePtr)
	{
		UE_LOG(LogTemp, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
		return DownloadedVoiceModelNames;
	}

	TArray<FTTSLanguage> Languages = URuntimeTTSLibrary::GetAllVoiceModels();
	for (const FTTSLanguage& Language : Languages)
	{
		for (const TPair<FString, FTTSVoice>& VoicePair : Language.Voices)
		{
			const FString& VoiceName = VoicePair.Key;
			const FTTSVoice& Voice = VoicePair.Value;

			for (const FTTSVoiceQuality& VoiceQuality : Voice.Qualities)
			{
				FTTSVoiceMetadata VoiceMetadata(Language, VoiceName, VoiceQuality);
				UAssetManager& AssetManager = UAssetManager::Get();
				FName VoiceModelName;
				if (!GetVoiceModelNameFromMetadata(VoiceMetadata, VoiceModelName))
				{
					continue;
				}

				FSoftObjectPath VoiceModelAssetPath = FSoftObjectPath(RuntimeTextToSpeechModulePtr->GetVoiceModelAssetPath(VoiceMetadata));
				FAssetData VoiceModelAssetData;
				if (AssetManager.GetAssetDataForPath(VoiceModelAssetPath, VoiceModelAssetData))
				{
					DownloadedVoiceModelNames.Add(VoiceModelName);
				}
			}
		}
	}

	return DownloadedVoiceModelNames;
}

bool URuntimeTTSLibrary::GetVoiceModelFromName(FName VoiceModelName, TSoftObjectPtr<URuntimeTTSModel>& OutVoiceModel)
{
	const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
	if (!RuntimeTextToSpeechModulePtr)
	{
		UE_LOG(LogTemp, Error, TEXT("Cannot get the RuntimeTextToSpeech module"));
		return false;
	}
	
	FTTSVoiceMetadata VoiceMetadata;
	if (!GetVoiceMetadataFromName(VoiceModelName, VoiceMetadata))
	{
		return false;
	}

	FSoftObjectPath VoiceModelAssetPath = FSoftObjectPath(RuntimeTextToSpeechModulePtr->GetVoiceModelAssetPath(VoiceMetadata));
	UAssetManager& AssetManager = UAssetManager::Get();

	FAssetData VoiceModelAssetData;
	if (AssetManager.GetAssetDataForPath(VoiceModelAssetPath, VoiceModelAssetData))
	{
		OutVoiceModel = TSoftObjectPtr<URuntimeTTSModel>(FSoftObjectPath(VoiceModelAssetPath));
		return true;
	}

	return false;
}

bool URuntimeTTSLibrary::GetVoiceMetadataFromModel(URuntimeTTSModel* VoiceModel, FTTSVoiceMetadata& OutVoiceMetadata)
{
	if (VoiceModel)
	{
		OutVoiceMetadata = VoiceModel->VoiceModelMetadata;
		return true;
	}
	return false;
}

TMap<FName, FTTSVoiceMetadata> URuntimeTTSLibrary::VoiceModelNameToMetadataMap = {[]()
{
	TMap<FName, FTTSVoiceMetadata> Map;
	TArray<FTTSLanguage> Languages = URuntimeTTSLibrary::GetAllVoiceModels();
	for (const FTTSLanguage& Language : Languages)
	{
		for (const TPair<FString, FTTSVoice>& VoicePair : Language.Voices)
		{
			const FString& VoiceName = VoicePair.Key;
			const FTTSVoice& Voice = VoicePair.Value;

			for (const FTTSVoiceQuality& VoiceQuality : Voice.Qualities)
			{
				FTTSVoiceMetadata Metadata(Language, VoiceName, VoiceQuality);
				FName VoiceModelName;
				if (GetVoiceModelNameFromMetadata(Metadata, VoiceModelName))
				{
					Map.Add(VoiceModelName, Metadata);
				}
			}
		}
	}
	return Map;
}()};

bool URuntimeTTSLibrary::GetVoiceMetadataFromName(FName VoiceModelName, FTTSVoiceMetadata& OutVoiceMetadata)
{
	if (FTTSVoiceMetadata* VoiceMetadataPtr = VoiceModelNameToMetadataMap.Find(VoiceModelName))
	{
		OutVoiceMetadata = *VoiceMetadataPtr;
		return true;
	}
	return false;
}

bool URuntimeTTSLibrary::GetSpeakerCountFromVoiceModel(URuntimeTTSModel* VoiceModel, int32& NumOfSpeakers)
{
	if (VoiceModel)
	{
#if UE_VERSION_OLDER_THAN(5, 0, 0)
		const std::string VoiceModelConfigStdStr = TCHAR_TO_UTF8(*VoiceModel->VoiceModelConfig);
#else
		const auto VoiceModelConfig_UTF8 = StringCast<UTF8CHAR>(*VoiceModel->VoiceModelConfig);
		const std::string VoiceModelConfigStdStr = (const char*)VoiceModelConfig_UTF8.Get();
#endif
		
		int PiperNumOfSpeakers = 0;

		// Get number of speakers only if it's Piper (if CustomLanguageCode - it's Kokoro)
		// TODO: Revise if possible to make it more generic
		if (!VoiceModel->VoiceModelMetadata.Quality.CustomLanguageCode.IsSet())
		{
			piper::getNumOfSpeakers(VoiceModelConfigStdStr, PiperNumOfSpeakers);
		}
		NumOfSpeakers = PiperNumOfSpeakers;
		return true;
	}
	return false;
}

bool URuntimeTTSLibrary::GetSpeakerCountFromModelName(FName VoiceModelName, int32& NumOfSpeakers)
{
	TSoftObjectPtr<URuntimeTTSModel> VoiceModel;
	if (GetVoiceModelFromName(VoiceModelName, VoiceModel))
	{
		return GetSpeakerCountFromVoiceModel(VoiceModel.LoadSynchronous(), NumOfSpeakers);
	}
	return false;
}

bool URuntimeTTSLibrary::GetVoiceModelNameFromMetadata(const FTTSVoiceMetadata& Metadata, FName& OutVoiceModelName)
{
	OutVoiceModelName = FName(FString::Printf(TEXT("%s - %s (%s)"), 
		*Metadata.LanguageDisplayName, 
		*Metadata.VoiceName, 
		*Metadata.Quality.QualityName));
	return true;
}
