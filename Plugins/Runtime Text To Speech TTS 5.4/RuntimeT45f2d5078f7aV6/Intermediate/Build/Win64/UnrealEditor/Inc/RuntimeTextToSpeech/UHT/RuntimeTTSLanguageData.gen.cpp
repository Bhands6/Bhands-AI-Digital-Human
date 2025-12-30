// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeTextToSpeech/Public/RuntimeTTSLanguageData.h"
#include "Serialization/ArchiveUObjectFromStructuredArchive.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTTSLanguageData() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSLanguageData();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSLanguageData_NoRegister();
UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeech();
// End Cross Module References

// Begin Class URuntimeTTSLanguageData
void URuntimeTTSLanguageData::StaticRegisterNativesURuntimeTTSLanguageData()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URuntimeTTSLanguageData);
UClass* Z_Construct_UClass_URuntimeTTSLanguageData_NoRegister()
{
	return URuntimeTTSLanguageData::StaticClass();
}
struct Z_Construct_UClass_URuntimeTTSLanguageData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Class to store language data for runtime text-to-speech (dictionary, phonemes, etc.)\n */" },
#endif
		{ "IncludePath", "RuntimeTTSLanguageData.h" },
		{ "ModuleRelativePath", "Public/RuntimeTTSLanguageData.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Class to store language data for runtime text-to-speech (dictionary, phonemes, etc.)" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URuntimeTTSLanguageData>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URuntimeTTSLanguageData_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSLanguageData_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URuntimeTTSLanguageData_Statics::ClassParams = {
	&URuntimeTTSLanguageData::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSLanguageData_Statics::Class_MetaDataParams), Z_Construct_UClass_URuntimeTTSLanguageData_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URuntimeTTSLanguageData()
{
	if (!Z_Registration_Info_UClass_URuntimeTTSLanguageData.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URuntimeTTSLanguageData.OuterSingleton, Z_Construct_UClass_URuntimeTTSLanguageData_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URuntimeTTSLanguageData.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECH_API UClass* StaticClass<URuntimeTTSLanguageData>()
{
	return URuntimeTTSLanguageData::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(URuntimeTTSLanguageData);
URuntimeTTSLanguageData::~URuntimeTTSLanguageData() {}
IMPLEMENT_FSTRUCTUREDARCHIVE_SERIALIZER(URuntimeTTSLanguageData)
// End Class URuntimeTTSLanguageData

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLanguageData_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URuntimeTTSLanguageData, URuntimeTTSLanguageData::StaticClass, TEXT("URuntimeTTSLanguageData"), &Z_Registration_Info_UClass_URuntimeTTSLanguageData, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URuntimeTTSLanguageData), 2172721700U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLanguageData_h_2856305506(TEXT("/Script/RuntimeTextToSpeech"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLanguageData_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLanguageData_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
