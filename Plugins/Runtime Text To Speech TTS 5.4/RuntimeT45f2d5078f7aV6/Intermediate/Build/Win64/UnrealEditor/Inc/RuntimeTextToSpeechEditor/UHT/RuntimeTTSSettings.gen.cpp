// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeTextToSpeechEditor/Public/RuntimeTTSSettings.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTTSSettings() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RUNTIMETEXTTOSPEECHEDITOR_API UClass* Z_Construct_UClass_URuntimeTTSSettings();
RUNTIMETEXTTOSPEECHEDITOR_API UClass* Z_Construct_UClass_URuntimeTTSSettings_NoRegister();
UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeechEditor();
// End Cross Module References

// Begin Class URuntimeTTSSettings
void URuntimeTTSSettings::StaticRegisterNativesURuntimeTTSSettings()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URuntimeTTSSettings);
UClass* Z_Construct_UClass_URuntimeTTSSettings_NoRegister()
{
	return URuntimeTTSSettings::StaticClass();
}
struct Z_Construct_UClass_URuntimeTTSSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Empty settings class for FRuntimeTextToSpeechSettingsDetails (may be extended in the future)\n */" },
#endif
		{ "IncludePath", "RuntimeTTSSettings.h" },
		{ "ModuleRelativePath", "Public/RuntimeTTSSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Empty settings class for FRuntimeTextToSpeechSettingsDetails (may be extended in the future)" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URuntimeTTSSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URuntimeTTSSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeechEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URuntimeTTSSettings_Statics::ClassParams = {
	&URuntimeTTSSettings::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A2u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_URuntimeTTSSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URuntimeTTSSettings()
{
	if (!Z_Registration_Info_UClass_URuntimeTTSSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URuntimeTTSSettings.OuterSingleton, Z_Construct_UClass_URuntimeTTSSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URuntimeTTSSettings.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECHEDITOR_API UClass* StaticClass<URuntimeTTSSettings>()
{
	return URuntimeTTSSettings::StaticClass();
}
URuntimeTTSSettings::URuntimeTTSSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(URuntimeTTSSettings);
URuntimeTTSSettings::~URuntimeTTSSettings() {}
// End Class URuntimeTTSSettings

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Public_RuntimeTTSSettings_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URuntimeTTSSettings, URuntimeTTSSettings::StaticClass, TEXT("URuntimeTTSSettings"), &Z_Registration_Info_UClass_URuntimeTTSSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URuntimeTTSSettings), 3669706422U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Public_RuntimeTTSSettings_h_1995061578(TEXT("/Script/RuntimeTextToSpeechEditor"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Public_RuntimeTTSSettings_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Public_RuntimeTTSSettings_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
