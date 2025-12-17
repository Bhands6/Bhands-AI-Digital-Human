// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSync/Public/RealisticMetaHumanLipSyncModel.h"
#include "Serialization/ArchiveUObjectFromStructuredArchive.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRealisticMetaHumanLipSyncModel() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncModel();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncModel_NoRegister();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync();
// End Cross Module References

// Begin Class URealisticMetaHumanLipSyncModel
void URealisticMetaHumanLipSyncModel::StaticRegisterNativesURealisticMetaHumanLipSyncModel()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URealisticMetaHumanLipSyncModel);
UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncModel_NoRegister()
{
	return URealisticMetaHumanLipSyncModel::StaticClass();
}
struct Z_Construct_UClass_URealisticMetaHumanLipSyncModel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Realistic MetaHuman-only lip sync model\n */" },
#endif
		{ "IncludePath", "RealisticMetaHumanLipSyncModel.h" },
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncModel.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Realistic MetaHuman-only lip sync model" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URealisticMetaHumanLipSyncModel>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URealisticMetaHumanLipSyncModel_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URealisticMetaHumanLipSyncModel_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URealisticMetaHumanLipSyncModel_Statics::ClassParams = {
	&URealisticMetaHumanLipSyncModel::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URealisticMetaHumanLipSyncModel_Statics::Class_MetaDataParams), Z_Construct_UClass_URealisticMetaHumanLipSyncModel_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncModel()
{
	if (!Z_Registration_Info_UClass_URealisticMetaHumanLipSyncModel.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URealisticMetaHumanLipSyncModel.OuterSingleton, Z_Construct_UClass_URealisticMetaHumanLipSyncModel_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URealisticMetaHumanLipSyncModel.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UClass* StaticClass<URealisticMetaHumanLipSyncModel>()
{
	return URealisticMetaHumanLipSyncModel::StaticClass();
}
URealisticMetaHumanLipSyncModel::URealisticMetaHumanLipSyncModel(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(URealisticMetaHumanLipSyncModel);
URealisticMetaHumanLipSyncModel::~URealisticMetaHumanLipSyncModel() {}
IMPLEMENT_FSTRUCTUREDARCHIVE_SERIALIZER(URealisticMetaHumanLipSyncModel)
// End Class URealisticMetaHumanLipSyncModel

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncModel_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URealisticMetaHumanLipSyncModel, URealisticMetaHumanLipSyncModel::StaticClass, TEXT("URealisticMetaHumanLipSyncModel"), &Z_Registration_Info_UClass_URealisticMetaHumanLipSyncModel, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URealisticMetaHumanLipSyncModel), 3041171339U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncModel_h_1628721798(TEXT("/Script/RuntimeMetaHumanLipSync"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncModel_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncModel_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
