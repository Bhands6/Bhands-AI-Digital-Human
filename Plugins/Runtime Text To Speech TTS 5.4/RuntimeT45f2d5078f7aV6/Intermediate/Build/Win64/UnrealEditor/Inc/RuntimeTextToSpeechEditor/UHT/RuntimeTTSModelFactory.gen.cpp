// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeTextToSpeechEditor/Private/RuntimeTTSModelFactory.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTTSModelFactory() {}

// Begin Cross Module References
RUNTIMETEXTTOSPEECHEDITOR_API UClass* Z_Construct_UClass_URuntimeTTSModelFactory();
RUNTIMETEXTTOSPEECHEDITOR_API UClass* Z_Construct_UClass_URuntimeTTSModelFactory_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeechEditor();
// End Cross Module References

// Begin Class URuntimeTTSModelFactory
void URuntimeTTSModelFactory::StaticRegisterNativesURuntimeTTSModelFactory()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URuntimeTTSModelFactory);
UClass* Z_Construct_UClass_URuntimeTTSModelFactory_NoRegister()
{
	return URuntimeTTSModelFactory::StaticClass();
}
struct Z_Construct_UClass_URuntimeTTSModelFactory_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Factory for creating new voice model assets\n */" },
#endif
		{ "HideCategories", "Object" },
		{ "IncludePath", "RuntimeTTSModelFactory.h" },
		{ "ModuleRelativePath", "Private/RuntimeTTSModelFactory.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Factory for creating new voice model assets" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URuntimeTTSModelFactory>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URuntimeTTSModelFactory_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeechEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSModelFactory_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URuntimeTTSModelFactory_Statics::ClassParams = {
	&URuntimeTTSModelFactory::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSModelFactory_Statics::Class_MetaDataParams), Z_Construct_UClass_URuntimeTTSModelFactory_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URuntimeTTSModelFactory()
{
	if (!Z_Registration_Info_UClass_URuntimeTTSModelFactory.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URuntimeTTSModelFactory.OuterSingleton, Z_Construct_UClass_URuntimeTTSModelFactory_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URuntimeTTSModelFactory.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECHEDITOR_API UClass* StaticClass<URuntimeTTSModelFactory>()
{
	return URuntimeTTSModelFactory::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(URuntimeTTSModelFactory);
URuntimeTTSModelFactory::~URuntimeTTSModelFactory() {}
// End Class URuntimeTTSModelFactory

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Private_RuntimeTTSModelFactory_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URuntimeTTSModelFactory, URuntimeTTSModelFactory::StaticClass, TEXT("URuntimeTTSModelFactory"), &Z_Registration_Info_UClass_URuntimeTTSModelFactory, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URuntimeTTSModelFactory), 3238921870U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Private_RuntimeTTSModelFactory_h_3842996619(TEXT("/Script/RuntimeTextToSpeechEditor"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Private_RuntimeTTSModelFactory_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeechEditor_Private_RuntimeTTSModelFactory_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
