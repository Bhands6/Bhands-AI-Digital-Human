// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSync/Public/BlendRealisticMetaHumanLipSyncAnimNode.h"
#include "Runtime/Engine/Classes/Animation/AnimNodeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBlendRealisticMetaHumanLipSyncAnimNode() {}

// Begin Cross Module References
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_Base();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FPoseLink();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_NoRegister();
RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync();
// End Cross Module References

// Begin ScriptStruct FAnimNode_BlendRealisticMetaHumanLipSync
static_assert(std::is_polymorphic<FAnimNode_BlendRealisticMetaHumanLipSync>() == std::is_polymorphic<FAnimNode_Base>(), "USTRUCT FAnimNode_BlendRealisticMetaHumanLipSync cannot be polymorphic unless super FAnimNode_Base is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync;
class UScriptStruct* FAnimNode_BlendRealisticMetaHumanLipSync::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync, (UObject*)Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync(), TEXT("AnimNode_BlendRealisticMetaHumanLipSync"));
	}
	return Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* StaticStruct<FAnimNode_BlendRealisticMetaHumanLipSync>()
{
	return FAnimNode_BlendRealisticMetaHumanLipSync::StaticStruct();
}
struct Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/BlendRealisticMetaHumanLipSyncAnimNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourcePose_MetaData[] = {
		{ "Category", "Links" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// End of FAnimNode_Base interface\n" },
#endif
		{ "ModuleRelativePath", "Public/BlendRealisticMetaHumanLipSyncAnimNode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "End of FAnimNode_Base interface" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LipSyncGenerator_MetaData[] = {
		{ "Category", "Copy" },
		{ "ModuleRelativePath", "Public/BlendRealisticMetaHumanLipSyncAnimNode.h" },
		{ "PinShownByDefault", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InterpolationSpeed_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/BlendRealisticMetaHumanLipSyncAnimNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResetTime_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/BlendRealisticMetaHumanLipSyncAnimNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_SourcePose;
	static const UECodeGen_Private::FWeakObjectPropertyParams NewProp_LipSyncGenerator;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InterpolationSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ResetTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAnimNode_BlendRealisticMetaHumanLipSync>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_SourcePose = { "SourcePose", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRealisticMetaHumanLipSync, SourcePose), Z_Construct_UScriptStruct_FPoseLink, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourcePose_MetaData), NewProp_SourcePose_MetaData) }; // 1074011079
const UECodeGen_Private::FWeakObjectPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_LipSyncGenerator = { "LipSyncGenerator", nullptr, (EPropertyFlags)0x0014000000002005, UECodeGen_Private::EPropertyGenFlags::WeakObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRealisticMetaHumanLipSync, LipSyncGenerator), Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LipSyncGenerator_MetaData), NewProp_LipSyncGenerator_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_InterpolationSpeed = { "InterpolationSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRealisticMetaHumanLipSync, InterpolationSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InterpolationSpeed_MetaData), NewProp_InterpolationSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_ResetTime = { "ResetTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRealisticMetaHumanLipSync, ResetTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResetTime_MetaData), NewProp_ResetTime_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_SourcePose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_LipSyncGenerator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_InterpolationSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewProp_ResetTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
	Z_Construct_UScriptStruct_FAnimNode_Base,
	&NewStructOps,
	"AnimNode_BlendRealisticMetaHumanLipSync",
	Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::PropPointers),
	sizeof(FAnimNode_BlendRealisticMetaHumanLipSync),
	alignof(FAnimNode_BlendRealisticMetaHumanLipSync),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync()
{
	if (!Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync.InnerSingleton, Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync.InnerSingleton;
}
// End ScriptStruct FAnimNode_BlendRealisticMetaHumanLipSync

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRealisticMetaHumanLipSyncAnimNode_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAnimNode_BlendRealisticMetaHumanLipSync::StaticStruct, Z_Construct_UScriptStruct_FAnimNode_BlendRealisticMetaHumanLipSync_Statics::NewStructOps, TEXT("AnimNode_BlendRealisticMetaHumanLipSync"), &Z_Registration_Info_UScriptStruct_AnimNode_BlendRealisticMetaHumanLipSync, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAnimNode_BlendRealisticMetaHumanLipSync), 283930763U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRealisticMetaHumanLipSyncAnimNode_h_868103833(TEXT("/Script/RuntimeMetaHumanLipSync"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRealisticMetaHumanLipSyncAnimNode_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRealisticMetaHumanLipSyncAnimNode_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
