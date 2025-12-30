// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeTextToSpeech/Public/RuntimeTTSTypes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTTSTypes() {}

// Begin Cross Module References
RUNTIMETEXTTOSPEECH_API UScriptStruct* Z_Construct_UScriptStruct_FTTSVoiceMetadata();
RUNTIMETEXTTOSPEECH_API UScriptStruct* Z_Construct_UScriptStruct_FTTSVoiceQuality();
UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeech();
// End Cross Module References

// Begin ScriptStruct FTTSVoiceQuality
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TTSVoiceQuality;
class UScriptStruct* FTTSVoiceQuality::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TTSVoiceQuality.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TTSVoiceQuality.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTTSVoiceQuality, (UObject*)Z_Construct_UPackage__Script_RuntimeTextToSpeech(), TEXT("TTSVoiceQuality"));
	}
	return Z_Registration_Info_UScriptStruct_TTSVoiceQuality.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECH_API UScriptStruct* StaticStruct<FTTSVoiceQuality>()
{
	return FTTSVoiceQuality::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Struct to hold voice quality information */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Struct to hold voice quality information" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_QualityName_MetaData[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Name of the voice quality */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Name of the voice quality" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_QualityName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTTSVoiceQuality>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::NewProp_QualityName = { "QualityName", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTTSVoiceQuality, QualityName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_QualityName_MetaData), NewProp_QualityName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::NewProp_QualityName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech,
	nullptr,
	&NewStructOps,
	"TTSVoiceQuality",
	Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::PropPointers),
	sizeof(FTTSVoiceQuality),
	alignof(FTTSVoiceQuality),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTTSVoiceQuality()
{
	if (!Z_Registration_Info_UScriptStruct_TTSVoiceQuality.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TTSVoiceQuality.InnerSingleton, Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TTSVoiceQuality.InnerSingleton;
}
// End ScriptStruct FTTSVoiceQuality

// Begin ScriptStruct FTTSVoiceMetadata
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TTSVoiceMetadata;
class UScriptStruct* FTTSVoiceMetadata::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TTSVoiceMetadata.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TTSVoiceMetadata.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTTSVoiceMetadata, (UObject*)Z_Construct_UPackage__Script_RuntimeTextToSpeech(), TEXT("TTSVoiceMetadata"));
	}
	return Z_Registration_Info_UScriptStruct_TTSVoiceMetadata.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECH_API UScriptStruct* StaticStruct<FTTSVoiceMetadata>()
{
	return FTTSVoiceMetadata::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Category", "Runtime Text To Speech" },
		{ "ModuleRelativePath", "Public/RuntimeTTSTypes.h" },
		{ "ShortTooltip", "Voice Metadata" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Voice Metadata (Runtime TTS)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LanguageName_MetaData[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Name of the language */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Name of the language" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LanguageDisplayName_MetaData[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Human-readable name of the language for display purposes */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Human-readable name of the language for display purposes" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceName_MetaData[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Name of the voice */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Name of the voice" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Quality_MetaData[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Quality details of the voice */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSTypes.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Quality details of the voice" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_LanguageName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LanguageDisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_VoiceName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Quality;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTTSVoiceMetadata>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_LanguageName = { "LanguageName", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTTSVoiceMetadata, LanguageName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LanguageName_MetaData), NewProp_LanguageName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_LanguageDisplayName = { "LanguageDisplayName", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTTSVoiceMetadata, LanguageDisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LanguageDisplayName_MetaData), NewProp_LanguageDisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_VoiceName = { "VoiceName", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTTSVoiceMetadata, VoiceName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceName_MetaData), NewProp_VoiceName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_Quality = { "Quality", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTTSVoiceMetadata, Quality), Z_Construct_UScriptStruct_FTTSVoiceQuality, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Quality_MetaData), NewProp_Quality_MetaData) }; // 2010359417
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_LanguageName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_LanguageDisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_VoiceName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewProp_Quality,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech,
	nullptr,
	&NewStructOps,
	"TTSVoiceMetadata",
	Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::PropPointers),
	sizeof(FTTSVoiceMetadata),
	alignof(FTTSVoiceMetadata),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTTSVoiceMetadata()
{
	if (!Z_Registration_Info_UScriptStruct_TTSVoiceMetadata.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TTSVoiceMetadata.InnerSingleton, Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TTSVoiceMetadata.InnerSingleton;
}
// End ScriptStruct FTTSVoiceMetadata

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSTypes_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTTSVoiceQuality::StaticStruct, Z_Construct_UScriptStruct_FTTSVoiceQuality_Statics::NewStructOps, TEXT("TTSVoiceQuality"), &Z_Registration_Info_UScriptStruct_TTSVoiceQuality, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTTSVoiceQuality), 2010359417U) },
		{ FTTSVoiceMetadata::StaticStruct, Z_Construct_UScriptStruct_FTTSVoiceMetadata_Statics::NewStructOps, TEXT("TTSVoiceMetadata"), &Z_Registration_Info_UScriptStruct_TTSVoiceMetadata, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTTSVoiceMetadata), 3419617387U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSTypes_h_1823926546(TEXT("/Script/RuntimeTextToSpeech"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSTypes_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSTypes_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
