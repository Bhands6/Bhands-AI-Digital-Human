// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSyncDeveloper/Private/AnimGraphNode_BlendRuntimeMetaHumanLaughter.h"
#include "RuntimeMetaHumanLipSync/Public/BlendRuntimeMetaHumanLaughter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAnimGraphNode_BlendRuntimeMetaHumanLaughter() {}

// Begin Cross Module References
ANIMGRAPH_API UClass* Z_Construct_UClass_UAnimGraphNode_Base();
RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter();
RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter();
RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_NoRegister();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSyncDeveloper();
// End Cross Module References

// Begin Class UAnimGraphNode_BlendRuntimeMetaHumanLaughter
void UAnimGraphNode_BlendRuntimeMetaHumanLaughter::StaticRegisterNativesUAnimGraphNode_BlendRuntimeMetaHumanLaughter()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAnimGraphNode_BlendRuntimeMetaHumanLaughter);
UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_NoRegister()
{
	return UAnimGraphNode_BlendRuntimeMetaHumanLaughter::StaticClass();
}
struct Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Blends the runtime meta human laughter node\n */" },
#endif
		{ "IncludePath", "AnimGraphNode_BlendRuntimeMetaHumanLaughter.h" },
		{ "ModuleRelativePath", "Private/AnimGraphNode_BlendRuntimeMetaHumanLaughter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Blends the runtime meta human laughter node" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Node_MetaData[] = {
		{ "Category", "Settings" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The blend node */" },
#endif
		{ "ModuleRelativePath", "Private/AnimGraphNode_BlendRuntimeMetaHumanLaughter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The blend node" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Node;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimGraphNode_BlendRuntimeMetaHumanLaughter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_Node = { "Node", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAnimGraphNode_BlendRuntimeMetaHumanLaughter, Node), Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Node_MetaData), NewProp_Node_MetaData) }; // 653754054
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_Node,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimGraphNode_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSyncDeveloper,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::ClassParams = {
	&UAnimGraphNode_BlendRuntimeMetaHumanLaughter::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers),
	0,
	0x008800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter()
{
	if (!Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter.OuterSingleton, Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNCDEVELOPER_API UClass* StaticClass<UAnimGraphNode_BlendRuntimeMetaHumanLaughter>()
{
	return UAnimGraphNode_BlendRuntimeMetaHumanLaughter::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimGraphNode_BlendRuntimeMetaHumanLaughter);
UAnimGraphNode_BlendRuntimeMetaHumanLaughter::~UAnimGraphNode_BlendRuntimeMetaHumanLaughter() {}
// End Class UAnimGraphNode_BlendRuntimeMetaHumanLaughter

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLaughter_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter, UAnimGraphNode_BlendRuntimeMetaHumanLaughter::StaticClass, TEXT("UAnimGraphNode_BlendRuntimeMetaHumanLaughter"), &Z_Registration_Info_UClass_UAnimGraphNode_BlendRuntimeMetaHumanLaughter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimGraphNode_BlendRuntimeMetaHumanLaughter), 2328739534U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLaughter_h_1126316790(TEXT("/Script/RuntimeMetaHumanLipSyncDeveloper"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLaughter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSyncDeveloper_Private_AnimGraphNode_BlendRuntimeMetaHumanLaughter_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
