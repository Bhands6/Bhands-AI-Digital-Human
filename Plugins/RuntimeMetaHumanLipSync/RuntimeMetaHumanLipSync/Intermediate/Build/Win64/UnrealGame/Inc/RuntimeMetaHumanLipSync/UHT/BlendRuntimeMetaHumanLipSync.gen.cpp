// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSync/Public/BlendRuntimeMetaHumanLipSync.h"
#include "Runtime/Engine/Classes/Animation/AnimNodeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBlendRuntimeMetaHumanLipSync() {}

// Begin Cross Module References
ANIMGRAPHRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_PoseHandler();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FPoseLink();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URuntimeVisemeGenerator_NoRegister();
RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync();
// End Cross Module References

// Begin ScriptStruct FAnimNode_BlendRuntimeMetaHumanLipSync
static_assert(std::is_polymorphic<FAnimNode_BlendRuntimeMetaHumanLipSync>() == std::is_polymorphic<FAnimNode_PoseHandler>(), "USTRUCT FAnimNode_BlendRuntimeMetaHumanLipSync cannot be polymorphic unless super FAnimNode_PoseHandler is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync;
class UScriptStruct* FAnimNode_BlendRuntimeMetaHumanLipSync::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync, (UObject*)Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync(), TEXT("AnimNode_BlendRuntimeMetaHumanLipSync"));
	}
	return Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* StaticStruct<FAnimNode_BlendRuntimeMetaHumanLipSync>()
{
	return FAnimNode_BlendRuntimeMetaHumanLipSync::StaticStruct();
}
struct Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLipSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourcePose_MetaData[] = {
		{ "Category", "Links" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLipSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VisemeGenerator_MetaData[] = {
		{ "Category", "Copy" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLipSync.h" },
		{ "PinShownByDefault", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InterpolationSpeed_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLipSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResetTime_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLipSync.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_SourcePose;
	static const UECodeGen_Private::FWeakObjectPropertyParams NewProp_VisemeGenerator;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InterpolationSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ResetTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAnimNode_BlendRuntimeMetaHumanLipSync>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_SourcePose = { "SourcePose", nullptr, (EPropertyFlags)0x0010000000000045, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLipSync, SourcePose), Z_Construct_UScriptStruct_FPoseLink, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourcePose_MetaData), NewProp_SourcePose_MetaData) }; // 1074011079
const UECodeGen_Private::FWeakObjectPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_VisemeGenerator = { "VisemeGenerator", nullptr, (EPropertyFlags)0x0014000000002005, UECodeGen_Private::EPropertyGenFlags::WeakObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLipSync, VisemeGenerator), Z_Construct_UClass_URuntimeVisemeGenerator_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VisemeGenerator_MetaData), NewProp_VisemeGenerator_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_InterpolationSpeed = { "InterpolationSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLipSync, InterpolationSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InterpolationSpeed_MetaData), NewProp_InterpolationSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_ResetTime = { "ResetTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLipSync, ResetTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResetTime_MetaData), NewProp_ResetTime_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_SourcePose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_VisemeGenerator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_InterpolationSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewProp_ResetTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
	Z_Construct_UScriptStruct_FAnimNode_PoseHandler,
	&NewStructOps,
	"AnimNode_BlendRuntimeMetaHumanLipSync",
	Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::PropPointers),
	sizeof(FAnimNode_BlendRuntimeMetaHumanLipSync),
	alignof(FAnimNode_BlendRuntimeMetaHumanLipSync),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync()
{
	if (!Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync.InnerSingleton, Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync.InnerSingleton;
}
// End ScriptStruct FAnimNode_BlendRuntimeMetaHumanLipSync

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLipSync_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAnimNode_BlendRuntimeMetaHumanLipSync::StaticStruct, Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLipSync_Statics::NewStructOps, TEXT("AnimNode_BlendRuntimeMetaHumanLipSync"), &Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLipSync, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAnimNode_BlendRuntimeMetaHumanLipSync), 3196408689U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLipSync_h_17893913(TEXT("/Script/RuntimeMetaHumanLipSync"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLipSync_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLipSync_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
