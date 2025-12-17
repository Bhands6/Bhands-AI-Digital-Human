// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSync/Public/BlendRuntimeMetaHumanLaughter.h"
#include "Runtime/Engine/Classes/Animation/AnimNodeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBlendRuntimeMetaHumanLaughter() {}

// Begin Cross Module References
ANIMGRAPHRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_PoseHandler();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FPoseLink();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URuntimeVisemeGenerator_NoRegister();
RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync();
// End Cross Module References

// Begin ScriptStruct FAnimNode_BlendRuntimeMetaHumanLaughter
static_assert(std::is_polymorphic<FAnimNode_BlendRuntimeMetaHumanLaughter>() == std::is_polymorphic<FAnimNode_PoseHandler>(), "USTRUCT FAnimNode_BlendRuntimeMetaHumanLaughter cannot be polymorphic unless super FAnimNode_PoseHandler is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter;
class UScriptStruct* FAnimNode_BlendRuntimeMetaHumanLaughter::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter, (UObject*)Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync(), TEXT("AnimNode_BlendRuntimeMetaHumanLaughter"));
	}
	return Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* StaticStruct<FAnimNode_BlendRuntimeMetaHumanLaughter>()
{
	return FAnimNode_BlendRuntimeMetaHumanLaughter::StaticStruct();
}
struct Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLaughter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourcePose_MetaData[] = {
		{ "Category", "Links" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLaughter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VisemeGenerator_MetaData[] = {
		{ "Category", "Copy" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLaughter.h" },
		{ "PinShownByDefault", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InterpolationSpeed_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLaughter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResetTime_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLaughter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxLaughterWeight_MetaData[] = {
		{ "Category", "Settings" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Scales the maximum intensity of the laughter animation (0.0 - 1.0) */" },
#endif
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLaughter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Scales the maximum intensity of the laughter animation (0.0 - 1.0)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LaughterPoseName_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/BlendRuntimeMetaHumanLaughter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_SourcePose;
	static const UECodeGen_Private::FWeakObjectPropertyParams NewProp_VisemeGenerator;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InterpolationSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ResetTime;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxLaughterWeight;
	static const UECodeGen_Private::FNamePropertyParams NewProp_LaughterPoseName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAnimNode_BlendRuntimeMetaHumanLaughter>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_SourcePose = { "SourcePose", nullptr, (EPropertyFlags)0x0010000000000045, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLaughter, SourcePose), Z_Construct_UScriptStruct_FPoseLink, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourcePose_MetaData), NewProp_SourcePose_MetaData) }; // 1074011079
const UECodeGen_Private::FWeakObjectPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_VisemeGenerator = { "VisemeGenerator", nullptr, (EPropertyFlags)0x0014000000002005, UECodeGen_Private::EPropertyGenFlags::WeakObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLaughter, VisemeGenerator), Z_Construct_UClass_URuntimeVisemeGenerator_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VisemeGenerator_MetaData), NewProp_VisemeGenerator_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_InterpolationSpeed = { "InterpolationSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLaughter, InterpolationSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InterpolationSpeed_MetaData), NewProp_InterpolationSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_ResetTime = { "ResetTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLaughter, ResetTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResetTime_MetaData), NewProp_ResetTime_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_MaxLaughterWeight = { "MaxLaughterWeight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLaughter, MaxLaughterWeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxLaughterWeight_MetaData), NewProp_MaxLaughterWeight_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_LaughterPoseName = { "LaughterPoseName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_BlendRuntimeMetaHumanLaughter, LaughterPoseName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LaughterPoseName_MetaData), NewProp_LaughterPoseName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_SourcePose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_VisemeGenerator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_InterpolationSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_ResetTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_MaxLaughterWeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewProp_LaughterPoseName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
	Z_Construct_UScriptStruct_FAnimNode_PoseHandler,
	&NewStructOps,
	"AnimNode_BlendRuntimeMetaHumanLaughter",
	Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::PropPointers),
	sizeof(FAnimNode_BlendRuntimeMetaHumanLaughter),
	alignof(FAnimNode_BlendRuntimeMetaHumanLaughter),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter()
{
	if (!Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter.InnerSingleton, Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter.InnerSingleton;
}
// End ScriptStruct FAnimNode_BlendRuntimeMetaHumanLaughter

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLaughter_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAnimNode_BlendRuntimeMetaHumanLaughter::StaticStruct, Z_Construct_UScriptStruct_FAnimNode_BlendRuntimeMetaHumanLaughter_Statics::NewStructOps, TEXT("AnimNode_BlendRuntimeMetaHumanLaughter"), &Z_Registration_Info_UScriptStruct_AnimNode_BlendRuntimeMetaHumanLaughter, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAnimNode_BlendRuntimeMetaHumanLaughter), 653754054U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLaughter_h_3689576704(TEXT("/Script/RuntimeMetaHumanLipSync"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLaughter_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_BlendRuntimeMetaHumanLaughter_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
