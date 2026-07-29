// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSync/Public/RealisticMetaHumanLipSyncGenerator.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRealisticMetaHumanLipSyncGenerator() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_NoRegister();
RUNTIMEMETAHUMANLIPSYNC_API UEnum* Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType();
RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync();
// End Cross Module References

// Begin Enum ERealisticMetaHumanLipSyncModelType
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType;
static UEnum* ERealisticMetaHumanLipSyncModelType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType, (UObject*)Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync(), TEXT("ERealisticMetaHumanLipSyncModelType"));
	}
	return Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UEnum* StaticEnum<ERealisticMetaHumanLipSyncModelType>()
{
	return ERealisticMetaHumanLipSyncModelType_StaticEnum();
}
struct Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Category", "Runtime MetaHuman Lip Sync" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Model optimization levels for MetaHuman lip sync\n */" },
#endif
		{ "HighlyOptimized.Comment", "/** Highly optimized model - lowest CPU usage, may be less stable with noisy audio */" },
		{ "HighlyOptimized.DisplayName", "Highly Optimized (Fastest)" },
		{ "HighlyOptimized.Name", "ERealisticMetaHumanLipSyncModelType::HighlyOptimized" },
		{ "HighlyOptimized.ToolTip", "Highly optimized model - lowest CPU usage, may be less stable with noisy audio" },
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
		{ "Original.Comment", "/** Original model - highest quality, highest CPU usage */" },
		{ "Original.DisplayName", "Original (Highest Quality)" },
		{ "Original.Name", "ERealisticMetaHumanLipSyncModelType::Original" },
		{ "Original.ToolTip", "Original model - highest quality, highest CPU usage" },
		{ "SemiOptimized.Comment", "/** Semi-optimized model - balanced quality and performance */" },
		{ "SemiOptimized.DisplayName", "Semi-Optimized (Balanced)" },
		{ "SemiOptimized.Name", "ERealisticMetaHumanLipSyncModelType::SemiOptimized" },
		{ "SemiOptimized.ToolTip", "Semi-optimized model - balanced quality and performance" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Model optimization levels for MetaHuman lip sync" },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ERealisticMetaHumanLipSyncModelType::Original", (int64)ERealisticMetaHumanLipSyncModelType::Original },
		{ "ERealisticMetaHumanLipSyncModelType::SemiOptimized", (int64)ERealisticMetaHumanLipSyncModelType::SemiOptimized },
		{ "ERealisticMetaHumanLipSyncModelType::HighlyOptimized", (int64)ERealisticMetaHumanLipSyncModelType::HighlyOptimized },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
	nullptr,
	"ERealisticMetaHumanLipSyncModelType",
	"ERealisticMetaHumanLipSyncModelType",
	Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType()
{
	if (!Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType.InnerSingleton, Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType.InnerSingleton;
}
// End Enum ERealisticMetaHumanLipSyncModelType

// Begin ScriptStruct FRealisticMetaHumanLipSyncConfig
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig;
class UScriptStruct* FRealisticMetaHumanLipSyncConfig::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig, (UObject*)Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync(), TEXT("RealisticMetaHumanLipSyncConfig"));
	}
	return Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* StaticStruct<FRealisticMetaHumanLipSyncConfig>()
{
	return FRealisticMetaHumanLipSyncConfig::StaticStruct();
}
struct Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Configuration structure for MetaHuman lip sync generator\n */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Configuration structure for MetaHuman lip sync generator" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelType_MetaData[] = {
		{ "Category", "Model Configuration" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Model type to use for lip sync generation\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Model type to use for lip sync generation" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntraOpThreads_MetaData[] = {
		{ "Category", "Performance" },
		{ "ClampMax", "16" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Number of threads for intra-op parallelism. \n     * Set to 0 to use automatic detection (1/4 of available cores, max 4).\n     * Higher values may improve performance on multi-core systems but use more CPU.\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Number of threads for intra-op parallelism.\nSet to 0 to use automatic detection (1/4 of available cores, max 4).\nHigher values may improve performance on multi-core systems but use more CPU." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InterOpThreads_MetaData[] = {
		{ "Category", "Performance" },
		{ "ClampMax", "8" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Number of threads for inter-op parallelism.\n     * Set to 0 to use automatic detection (1/8 of available cores, max 2).\n     * Usually kept low for real-time processing.\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Number of threads for inter-op parallelism.\nSet to 0 to use automatic detection (1/8 of available cores, max 2).\nUsually kept low for real-time processing." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_ModelType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ModelType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IntraOpThreads;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InterOpThreads;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FRealisticMetaHumanLipSyncConfig>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_ModelType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_ModelType = { "ModelType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRealisticMetaHumanLipSyncConfig, ModelType), Z_Construct_UEnum_RuntimeMetaHumanLipSync_ERealisticMetaHumanLipSyncModelType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelType_MetaData), NewProp_ModelType_MetaData) }; // 523081421
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_IntraOpThreads = { "IntraOpThreads", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRealisticMetaHumanLipSyncConfig, IntraOpThreads), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntraOpThreads_MetaData), NewProp_IntraOpThreads_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_InterOpThreads = { "InterOpThreads", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRealisticMetaHumanLipSyncConfig, InterOpThreads), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InterOpThreads_MetaData), NewProp_InterOpThreads_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_ModelType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_ModelType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_IntraOpThreads,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewProp_InterOpThreads,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
	nullptr,
	&NewStructOps,
	"RealisticMetaHumanLipSyncConfig",
	Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::PropPointers),
	sizeof(FRealisticMetaHumanLipSyncConfig),
	alignof(FRealisticMetaHumanLipSyncConfig),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig()
{
	if (!Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig.InnerSingleton, Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig.InnerSingleton;
}
// End ScriptStruct FRealisticMetaHumanLipSyncConfig

// Begin Class URealisticMetaHumanLipSyncGenerator Function CreateRealisticMetaHumanLipSyncGenerator
struct Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics
{
	struct RealisticMetaHumanLipSyncGenerator_eventCreateRealisticMetaHumanLipSyncGenerator_Parms
	{
		FRealisticMetaHumanLipSyncConfig Config;
		URealisticMetaHumanLipSyncGenerator* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Config" },
		{ "Category", "MetaHuman Lip Sync Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Create a new instance of the MetaHuman lip sync generator\n     *\n     * @param Config Configuration settings for the generator (optional)\n     * @return Created MetaHuman lip sync generator\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Create a new instance of the MetaHuman lip sync generator\n\n@param Config Configuration settings for the generator (optional)\n@return Created MetaHuman lip sync generator" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Config_MetaData[] = {
		{ "DisplayName", "Configuration" },
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Config;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::NewProp_Config = { "Config", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RealisticMetaHumanLipSyncGenerator_eventCreateRealisticMetaHumanLipSyncGenerator_Parms, Config), Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Config_MetaData), NewProp_Config_MetaData) }; // 2992156900
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RealisticMetaHumanLipSyncGenerator_eventCreateRealisticMetaHumanLipSyncGenerator_Parms, ReturnValue), Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::NewProp_Config,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator, nullptr, "CreateRealisticMetaHumanLipSyncGenerator", nullptr, nullptr, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::PropPointers), sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::RealisticMetaHumanLipSyncGenerator_eventCreateRealisticMetaHumanLipSyncGenerator_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::Function_MetaDataParams), Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::RealisticMetaHumanLipSyncGenerator_eventCreateRealisticMetaHumanLipSyncGenerator_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URealisticMetaHumanLipSyncGenerator::execCreateRealisticMetaHumanLipSyncGenerator)
{
	P_GET_STRUCT_REF(FRealisticMetaHumanLipSyncConfig,Z_Param_Out_Config);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(URealisticMetaHumanLipSyncGenerator**)Z_Param__Result=URealisticMetaHumanLipSyncGenerator::CreateRealisticMetaHumanLipSyncGenerator(Z_Param_Out_Config);
	P_NATIVE_END;
}
// End Class URealisticMetaHumanLipSyncGenerator Function CreateRealisticMetaHumanLipSyncGenerator

// Begin Class URealisticMetaHumanLipSyncGenerator Function GetControlNames
struct Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics
{
	struct RealisticMetaHumanLipSyncGenerator_eventGetControlNames_Parms
	{
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman Lip Sync Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Retrieves the names of the MetaHuman controls supported by the system\n     *\n     * @return An array of strings containing the names of the controls\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Retrieves the names of the MetaHuman controls supported by the system\n\n@return An array of strings containing the names of the controls" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RealisticMetaHumanLipSyncGenerator_eventGetControlNames_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator, nullptr, "GetControlNames", nullptr, nullptr, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::PropPointers), sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::RealisticMetaHumanLipSyncGenerator_eventGetControlNames_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::Function_MetaDataParams), Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::RealisticMetaHumanLipSyncGenerator_eventGetControlNames_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URealisticMetaHumanLipSyncGenerator::execGetControlNames)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=URealisticMetaHumanLipSyncGenerator::GetControlNames();
	P_NATIVE_END;
}
// End Class URealisticMetaHumanLipSyncGenerator Function GetControlNames

// Begin Class URealisticMetaHumanLipSyncGenerator Function GetControlValues
struct Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics
{
	struct RealisticMetaHumanLipSyncGenerator_eventGetControlValues_Parms
	{
		TMap<FString,float> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman Lip Sync Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Retrieves the current MetaHuman control values\n     *\n     * @return A map of control names to values\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Retrieves the current MetaHuman control values\n\n@return A map of control names to values" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::NewProp_ReturnValue_ValueProp = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::NewProp_ReturnValue_Key_KeyProp = { "ReturnValue_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RealisticMetaHumanLipSyncGenerator_eventGetControlValues_Parms, ReturnValue), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::NewProp_ReturnValue_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::NewProp_ReturnValue_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator, nullptr, "GetControlValues", nullptr, nullptr, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::PropPointers), sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::RealisticMetaHumanLipSyncGenerator_eventGetControlValues_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::Function_MetaDataParams), Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::RealisticMetaHumanLipSyncGenerator_eventGetControlValues_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URealisticMetaHumanLipSyncGenerator::execGetControlValues)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TMap<FString,float>*)Z_Param__Result=P_THIS->GetControlValues();
	P_NATIVE_END;
}
// End Class URealisticMetaHumanLipSyncGenerator Function GetControlValues

// Begin Class URealisticMetaHumanLipSyncGenerator Function ProcessAudioData
struct Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics
{
	struct RealisticMetaHumanLipSyncGenerator_eventProcessAudioData_Parms
	{
		TArray<float> PCMData;
		int32 SampleRate;
		int32 NumOfChannels;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman Lip Sync Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Processes raw PCM audio data to generate MetaHuman control values\n     *\n     * @param PCMData The raw PCM audio data to process\n     * @param SampleRate The sample rate of the audio data\n     * @param NumOfChannels The number of channels in the audio data\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Processes raw PCM audio data to generate MetaHuman control values\n\n@param PCMData The raw PCM audio data to process\n@param SampleRate The sample rate of the audio data\n@param NumOfChannels The number of channels in the audio data" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PCMData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PCMData;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SampleRate;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumOfChannels;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_PCMData_Inner = { "PCMData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_PCMData = { "PCMData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RealisticMetaHumanLipSyncGenerator_eventProcessAudioData_Parms, PCMData), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_SampleRate = { "SampleRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RealisticMetaHumanLipSyncGenerator_eventProcessAudioData_Parms, SampleRate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_NumOfChannels = { "NumOfChannels", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RealisticMetaHumanLipSyncGenerator_eventProcessAudioData_Parms, NumOfChannels), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_PCMData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_PCMData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_SampleRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::NewProp_NumOfChannels,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator, nullptr, "ProcessAudioData", nullptr, nullptr, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::PropPointers), sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::RealisticMetaHumanLipSyncGenerator_eventProcessAudioData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::Function_MetaDataParams), Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::RealisticMetaHumanLipSyncGenerator_eventProcessAudioData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URealisticMetaHumanLipSyncGenerator::execProcessAudioData)
{
	P_GET_TARRAY(float,Z_Param_PCMData);
	P_GET_PROPERTY(FIntProperty,Z_Param_SampleRate);
	P_GET_PROPERTY(FIntProperty,Z_Param_NumOfChannels);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ProcessAudioData(Z_Param_PCMData,Z_Param_SampleRate,Z_Param_NumOfChannels);
	P_NATIVE_END;
}
// End Class URealisticMetaHumanLipSyncGenerator Function ProcessAudioData

// Begin Class URealisticMetaHumanLipSyncGenerator
void URealisticMetaHumanLipSyncGenerator::StaticRegisterNativesURealisticMetaHumanLipSyncGenerator()
{
	UClass* Class = URealisticMetaHumanLipSyncGenerator::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CreateRealisticMetaHumanLipSyncGenerator", &URealisticMetaHumanLipSyncGenerator::execCreateRealisticMetaHumanLipSyncGenerator },
		{ "GetControlNames", &URealisticMetaHumanLipSyncGenerator::execGetControlNames },
		{ "GetControlValues", &URealisticMetaHumanLipSyncGenerator::execGetControlValues },
		{ "ProcessAudioData", &URealisticMetaHumanLipSyncGenerator::execProcessAudioData },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URealisticMetaHumanLipSyncGenerator);
UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_NoRegister()
{
	return URealisticMetaHumanLipSyncGenerator::StaticClass();
}
struct Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Dedicated realistic (but slow) lip sync generator for MetaHuman characters\n */" },
#endif
		{ "IncludePath", "RealisticMetaHumanLipSyncGenerator.h" },
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Dedicated realistic (but slow) lip sync generator for MetaHuman characters" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProcessingChunkSize_MetaData[] = {
		{ "Category", "MetaHuman Lip Sync Generator" },
		{ "ClampMax", "1600" },
		{ "ClampMin", "80" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Size of audio chunks processed in each inference step (in samples).\n     * Default is 160 samples (10ms at 16kHz).\n     * Smaller values provide more frequent updates but higher CPU usage.\n     * Larger values reduce CPU load but may decrease lip sync responsiveness.\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Size of audio chunks processed in each inference step (in samples).\nDefault is 160 samples (10ms at 16kHz).\nSmaller values provide more frequent updates but higher CPU usage.\nLarger values reduce CPU load but may decrease lip sync responsiveness." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxAccumulatedBufferSize_MetaData[] = {
		{ "Category", "MetaHuman Lip Sync Generator" },
		{ "ClampMax", "48000" },
		{ "ClampMin", "1600" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Maximum size of the accumulated audio buffer in samples.\n     * This prevents unbounded memory growth if processing can't keep up.\n     * When exceeded, oldest audio data is discarded.\n     */" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Maximum size of the accumulated audio buffer in samples.\nThis prevents unbounded memory growth if processing can't keep up.\nWhen exceeded, oldest audio data is discarded." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JawOpen_MetaData[] = {
		{ "Category", "MetaHuman Lip Sync Generator" },
		{ "ClampMax", "2" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// 1 second at 16kHz\n" },
#endif
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "1 second at 16kHz" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlValuesIndex_MetaData[] = {
		{ "Category", "MetaHuman Lip Sync Generator" },
		{ "ModuleRelativePath", "Public/RealisticMetaHumanLipSyncGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ProcessingChunkSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxAccumulatedBufferSize;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_JawOpen;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ControlValuesIndex_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ControlValuesIndex_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ControlValuesIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_CreateRealisticMetaHumanLipSyncGenerator, "CreateRealisticMetaHumanLipSyncGenerator" }, // 3049428694
		{ &Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlNames, "GetControlNames" }, // 737692903
		{ &Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_GetControlValues, "GetControlValues" }, // 1849463666
		{ &Z_Construct_UFunction_URealisticMetaHumanLipSyncGenerator_ProcessAudioData, "ProcessAudioData" }, // 1484110657
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URealisticMetaHumanLipSyncGenerator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ProcessingChunkSize = { "ProcessingChunkSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URealisticMetaHumanLipSyncGenerator, ProcessingChunkSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProcessingChunkSize_MetaData), NewProp_ProcessingChunkSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_MaxAccumulatedBufferSize = { "MaxAccumulatedBufferSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URealisticMetaHumanLipSyncGenerator, MaxAccumulatedBufferSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxAccumulatedBufferSize_MetaData), NewProp_MaxAccumulatedBufferSize_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_JawOpen = { "JawOpen", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URealisticMetaHumanLipSyncGenerator, JawOpen), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JawOpen_MetaData), NewProp_JawOpen_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ControlValuesIndex_ValueProp = { "ControlValuesIndex", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ControlValuesIndex_Key_KeyProp = { "ControlValuesIndex_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ControlValuesIndex = { "ControlValuesIndex", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URealisticMetaHumanLipSyncGenerator, ControlValuesIndex), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlValuesIndex_MetaData), NewProp_ControlValuesIndex_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ProcessingChunkSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_MaxAccumulatedBufferSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_JawOpen,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ControlValuesIndex_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ControlValuesIndex_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::NewProp_ControlValuesIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::ClassParams = {
	&URealisticMetaHumanLipSyncGenerator::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::Class_MetaDataParams), Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator()
{
	if (!Z_Registration_Info_UClass_URealisticMetaHumanLipSyncGenerator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URealisticMetaHumanLipSyncGenerator.OuterSingleton, Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URealisticMetaHumanLipSyncGenerator.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UClass* StaticClass<URealisticMetaHumanLipSyncGenerator>()
{
	return URealisticMetaHumanLipSyncGenerator::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(URealisticMetaHumanLipSyncGenerator);
// End Class URealisticMetaHumanLipSyncGenerator

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ERealisticMetaHumanLipSyncModelType_StaticEnum, TEXT("ERealisticMetaHumanLipSyncModelType"), &Z_Registration_Info_UEnum_ERealisticMetaHumanLipSyncModelType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 523081421U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FRealisticMetaHumanLipSyncConfig::StaticStruct, Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics::NewStructOps, TEXT("RealisticMetaHumanLipSyncConfig"), &Z_Registration_Info_UScriptStruct_RealisticMetaHumanLipSyncConfig, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FRealisticMetaHumanLipSyncConfig), 2992156900U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator, URealisticMetaHumanLipSyncGenerator::StaticClass, TEXT("URealisticMetaHumanLipSyncGenerator"), &Z_Registration_Info_UClass_URealisticMetaHumanLipSyncGenerator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URealisticMetaHumanLipSyncGenerator), 916205826U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_1103563867(TEXT("/Script/RuntimeMetaHumanLipSync"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
