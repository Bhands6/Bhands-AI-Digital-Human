// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSyncDeveloper/Private/AnimGraphNode_BlendRealisticMetaHumanLipSync.h"
#include "RuntimeMetaHumanLipSync/Public/BlendRealisticMetaHumanLipSyncAnimNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAnimGraphNode_BlendRealisticMetaHumanLipSync() {}

// Begin Cross Module References
ANIMGRAPH_API UClass* Z_Construct_UClass_UAnimGraphNode_Base();
RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync();
RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync();
RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_NoRegister();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSyncDeveloper();
// End Cross Module References

// Begin Class UAnimGraphNode_BlendRealisticMetaHumanLipSync
void UAnimGraphNode_BlendRealisticMetaHumanLipSync::StaticRegisterNativesUAnimGraphNode_BlendRealisticMetaHumanLipSync()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAnimGraphNode_BlendRealisticMetaHumanLipSync);
UClass* Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_NoRegister()
{
	return UAnimGraphNode_BlendRealisticMetaHumanLipSync::StaticClass();
}
struct Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AnimGraphNode_BlendRealisticMetaHumanLipSync.h" },
		{ "ModuleRelativePath", "Private/AnimGraphNode_BlendRealisticMetaHumanLipSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Node_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Private/AnimGraphNode_BlendRealisticMetaHumanLipSync.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Node;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimGraphNode_BlendRealisticMetaHumanLipSync>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_Node = { "Node", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAnimGraphNode_BlendRealisticMetaHumanLipSync, Node), Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Node_MetaData), NewProp_Node_MetaData) }; // 283930763
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_Node,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimGraphNode_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSyncDeveloper,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::ClassParams = {
	&UAnimGraphNode_BlendRealisticMetaHumanLipSync::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers),
	0,
	0x008800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync()
{
	if (!Z_Registration_Info_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync.OuterSingleton, Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* StaticClass<UAnimGraphNode_BlendRealisticMetaHumanLipSync>()
{
	return UAnimGraphNode_BlendRealisticMetaHumanLipSync::StaticClass();
}
UAnimGraphNode_BlendRealisticMetaHumanLipSync::UAnimGraphNode_BlendRealisticMetaHumanLipSync(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimGraphNode_BlendRealisticMetaHumanLipSync);
UAnimGraphNode_BlendRealisticMetaHumanLipSync::~UAnimGraphNode_BlendRealisticMetaHumanLipSync() {}
// End Class UAnimGraphNode_BlendRealisticMetaHumanLipSync

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRealisticMetaHumanLipSync_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync, UAnimGraphNode_BlendRealisticMetaHumanLipSync::StaticClass, TEXT("UAnimGraphNode_BlendRealisticMetaHumanLipSync"), &Z_Registration_Info_UClass_UAnimGraphNode_BlendRealisticMetaHumanLipSync, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimGraphNode_BlendRealisticMetaHumanLipSync), 3728127295U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRealisticMetaHumanLipSync_h_2362023133(TEXT("/Script/RuntimeMetaHumanLipSyncDeveloper"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRealisticMetaHumanLipSync_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRealisticMetaHumanLipSync_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
