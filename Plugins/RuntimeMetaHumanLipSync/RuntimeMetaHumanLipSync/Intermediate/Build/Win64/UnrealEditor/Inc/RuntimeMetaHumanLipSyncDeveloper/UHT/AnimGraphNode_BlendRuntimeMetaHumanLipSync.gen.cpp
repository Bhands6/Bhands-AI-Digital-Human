// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSyncDeveloper/Private/AnimGraphNode_BlendRuntimeMetaHumanLipSync.h"
#include "RuntimeMetaHumanLipSync/Public/BlendRuntimeMetaHumanLipSync.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAnimGraphNode_BlendRuntimeMetaHumanLipSync() {}

// Begin Cross Module References
ANIMGRAPH_API UClass* Z_Construct_UClass_UAnimGraphNode_Base();
RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync();
RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync();
RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_NoRegister();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSyncDeveloper();
// End Cross Module References

// Begin Class UAnimGraphNode_BlendRuntimeMetaHumanLipSync
void UAnimGraphNode_BlendRuntimeMetaHumanLipSync::StaticRegisterNativesUAnimGraphNode_BlendRuntimeMetaHumanLipSync()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAnimGraphNode_BlendRuntimeMetaHumanLipSync);
UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_NoRegister()
{
	return UAnimGraphNode_BlendRuntimeMetaHumanLipSync::StaticClass();
}
struct Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Blends the runtime meta human lip sync node with the blend space\n */" },
#endif
		{ "IncludePath", "AnimGraphNode_BlendRuntimeMetaHumanLipSync.h" },
		{ "ModuleRelativePath", "Private/AnimGraphNode_BlendRuntimeMetaHumanLipSync.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Blends the runtime meta human lip sync node with the blend space" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Node_MetaData[] = {
		{ "Category", "Settings" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The blend node */" },
#endif
		{ "ModuleRelativePath", "Private/AnimGraphNode_BlendRuntimeMetaHumanLipSync.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The blend node" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Node;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimGraphNode_BlendRuntimeMetaHumanLipSync>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_Node = { "Node", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAnimGraphNode_BlendRuntimeMetaHumanLipSync, Node), Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Node_MetaData), NewProp_Node_MetaData) }; // 3196408689
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_Node,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimGraphNode_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSyncDeveloper,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::ClassParams = {
	&UAnimGraphNode_BlendRuntimeMetaHumanLipSync::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers),
	0,
	0x008800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync()
{
	if (!Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync.OuterSingleton, Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* StaticClass<UAnimGraphNode_BlendRuntimeMetaHumanLipSync>()
{
	return UAnimGraphNode_BlendRuntimeMetaHumanLipSync::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimGraphNode_BlendRuntimeMetaHumanLipSync);
UAnimGraphNode_BlendRuntimeMetaHumanLipSync::~UAnimGraphNode_BlendRuntimeMetaHumanLipSync() {}
// End Class UAnimGraphNode_BlendRuntimeMetaHumanLipSync

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLipSync_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync, UAnimGraphNode_BlendRuntimeMetaHumanLipSync::StaticClass, TEXT("UAnimGraphNode_BlendRuntimeMetaHumanLipSync"), &Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLipSync, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimGraphNode_BlendRuntimeMetaHumanLipSync), 2209169975U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLipSync_h_422287377(TEXT("/Script/RuntimeMetaHumanLipSyncDeveloper"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLipSync_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLipSync_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
