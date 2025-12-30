// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeTextToSpeech/Public/RuntimeTTSModel.h"
#include "RuntimeTextToSpeech/Public/RuntimeTTSTypes.h"
#include "Serialization/ArchiveUObjectFromStructuredArchive.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTTSModel() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSModel();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSModel_NoRegister();
RUNTIMETEXTTOSPEECH_API UScriptStruct* Z_Construct_UScriptStruct_FTTSVoiceMetadata();
UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeech();
// End Cross Module References

// Begin Class URuntimeTTSModel
void URuntimeTTSModel::StaticRegisterNativesURuntimeTTSModel()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URuntimeTTSModel);
UClass* Z_Construct_UClass_URuntimeTTSModel_NoRegister()
{
	return URuntimeTTSModel::StaticClass();
}
struct Z_Construct_UClass_URuntimeTTSModel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Represents a voice model used for text-to-speech synthesis\n * This class is automatically generated as an asset by the plugin when a voice model is downloaded\n */" },
#endif
		{ "IncludePath", "RuntimeTTSModel.h" },
		{ "ModuleRelativePath", "Public/RuntimeTTSModel.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Represents a voice model used for text-to-speech synthesis\nThis class is automatically generated as an asset by the plugin when a voice model is downloaded" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModelMetadata_MetaData[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The metadata for the voice model */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSModel.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The metadata for the voice model" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_VoiceModelMetadata;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URuntimeTTSModel>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_URuntimeTTSModel_Statics::NewProp_VoiceModelMetadata = { "VoiceModelMetadata", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URuntimeTTSModel, VoiceModelMetadata), Z_Construct_UScriptStruct_FTTSVoiceMetadata, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModelMetadata_MetaData), NewProp_VoiceModelMetadata_MetaData) }; // 3419617387
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_URuntimeTTSModel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URuntimeTTSModel_Statics::NewProp_VoiceModelMetadata,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSModel_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_URuntimeTTSModel_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSModel_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URuntimeTTSModel_Statics::ClassParams = {
	&URuntimeTTSModel::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_URuntimeTTSModel_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSModel_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSModel_Statics::Class_MetaDataParams), Z_Construct_UClass_URuntimeTTSModel_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URuntimeTTSModel()
{
	if (!Z_Registration_Info_UClass_URuntimeTTSModel.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URuntimeTTSModel.OuterSingleton, Z_Construct_UClass_URuntimeTTSModel_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URuntimeTTSModel.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECH_API UClass* StaticClass<URuntimeTTSModel>()
{
	return URuntimeTTSModel::StaticClass();
}
URuntimeTTSModel::URuntimeTTSModel(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(URuntimeTTSModel);
URuntimeTTSModel::~URuntimeTTSModel() {}
IMPLEMENT_FSTRUCTUREDARCHIVE_SERIALIZER(URuntimeTTSModel)
// End Class URuntimeTTSModel

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSModel_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URuntimeTTSModel, URuntimeTTSModel::StaticClass, TEXT("URuntimeTTSModel"), &Z_Registration_Info_UClass_URuntimeTTSModel, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URuntimeTTSModel), 3716563093U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSModel_h_753950175(TEXT("/Script/RuntimeTextToSpeech"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSModel_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSModel_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
