// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeMetaHumanLipSync/Public/RuntimeVisemeGenerator.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeVisemeGenerator() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URuntimeVisemeGenerator();
RUNTIMEMETAHUMANLIPSYNC_API UClass* Z_Construct_UClass_URuntimeVisemeGenerator_NoRegister();
UPackage* Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync();
// End Cross Module References

// Begin Class URuntimeVisemeGenerator Function CreateRuntimeVisemeGenerator
struct Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics
{
	struct RuntimeVisemeGenerator_eventCreateRuntimeVisemeGenerator_Parms
	{
		URuntimeVisemeGenerator* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Viseme Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Create a new instance of the runtime viseme generator\n\x09 *\n\x09 * @return Created runtime viseme generator\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeVisemeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Create a new instance of the runtime viseme generator\n\n@return Created runtime viseme generator" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeVisemeGenerator_eventCreateRuntimeVisemeGenerator_Parms, ReturnValue), Z_Construct_UClass_URuntimeVisemeGenerator_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeVisemeGenerator, nullptr, "CreateRuntimeVisemeGenerator", nullptr, nullptr, Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::RuntimeVisemeGenerator_eventCreateRuntimeVisemeGenerator_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::RuntimeVisemeGenerator_eventCreateRuntimeVisemeGenerator_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeVisemeGenerator::execCreateRuntimeVisemeGenerator)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(URuntimeVisemeGenerator**)Z_Param__Result=URuntimeVisemeGenerator::CreateRuntimeVisemeGenerator();
	P_NATIVE_END;
}
// End Class URuntimeVisemeGenerator Function CreateRuntimeVisemeGenerator

// Begin Class URuntimeVisemeGenerator Function GetVisemeNames
struct Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics
{
	struct RuntimeVisemeGenerator_eventGetVisemeNames_Parms
	{
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Viseme Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Retrieves the names of the visemes supported by the system\n\x09 *\n\x09 * @return An array of strings containing the names of the visemes\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeVisemeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Retrieves the names of the visemes supported by the system\n\n@return An array of strings containing the names of the visemes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeVisemeGenerator_eventGetVisemeNames_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeVisemeGenerator, nullptr, "GetVisemeNames", nullptr, nullptr, Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::RuntimeVisemeGenerator_eventGetVisemeNames_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::RuntimeVisemeGenerator_eventGetVisemeNames_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeVisemeGenerator::execGetVisemeNames)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=URuntimeVisemeGenerator::GetVisemeNames();
	P_NATIVE_END;
}
// End Class URuntimeVisemeGenerator Function GetVisemeNames

// Begin Class URuntimeVisemeGenerator Function GetVisemeWeights
struct Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics
{
	struct RuntimeVisemeGenerator_eventGetVisemeWeights_Parms
	{
		TArray<float> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Viseme Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Retrieves the current viseme weights\n\x09 *\n\x09 * @return An array of viseme weights representing the current state of the visemes\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeVisemeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Retrieves the current viseme weights\n\n@return An array of viseme weights representing the current state of the visemes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeVisemeGenerator_eventGetVisemeWeights_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeVisemeGenerator, nullptr, "GetVisemeWeights", nullptr, nullptr, Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::RuntimeVisemeGenerator_eventGetVisemeWeights_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::RuntimeVisemeGenerator_eventGetVisemeWeights_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeVisemeGenerator::execGetVisemeWeights)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<float>*)Z_Param__Result=P_THIS->GetVisemeWeights();
	P_NATIVE_END;
}
// End Class URuntimeVisemeGenerator Function GetVisemeWeights

// Begin Class URuntimeVisemeGenerator Function ProcessAudioData
struct Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics
{
	struct RuntimeVisemeGenerator_eventProcessAudioData_Parms
	{
		TArray<float> PCMData;
		int32 SampleRate;
		int32 NumOfChannels;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Viseme Generator" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Processes raw PCM audio data to generate viseme weights\n\x09 *\n\x09 * @param PCMData The raw PCM audio data to process\n\x09 * @param SampleRate The sample rate of the audio data\n\x09 * @param NumOfChannels The number of channels in the audio data\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeVisemeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Processes raw PCM audio data to generate viseme weights\n\n@param PCMData The raw PCM audio data to process\n@param SampleRate The sample rate of the audio data\n@param NumOfChannels The number of channels in the audio data" },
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_PCMData_Inner = { "PCMData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_PCMData = { "PCMData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeVisemeGenerator_eventProcessAudioData_Parms, PCMData), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_SampleRate = { "SampleRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeVisemeGenerator_eventProcessAudioData_Parms, SampleRate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_NumOfChannels = { "NumOfChannels", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeVisemeGenerator_eventProcessAudioData_Parms, NumOfChannels), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_PCMData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_PCMData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_SampleRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::NewProp_NumOfChannels,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeVisemeGenerator, nullptr, "ProcessAudioData", nullptr, nullptr, Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::RuntimeVisemeGenerator_eventProcessAudioData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::RuntimeVisemeGenerator_eventProcessAudioData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeVisemeGenerator::execProcessAudioData)
{
	P_GET_TARRAY(float,Z_Param_PCMData);
	P_GET_PROPERTY(FIntProperty,Z_Param_SampleRate);
	P_GET_PROPERTY(FIntProperty,Z_Param_NumOfChannels);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ProcessAudioData(Z_Param_PCMData,Z_Param_SampleRate,Z_Param_NumOfChannels);
	P_NATIVE_END;
}
// End Class URuntimeVisemeGenerator Function ProcessAudioData

// Begin Class URuntimeVisemeGenerator
void URuntimeVisemeGenerator::StaticRegisterNativesURuntimeVisemeGenerator()
{
	UClass* Class = URuntimeVisemeGenerator::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CreateRuntimeVisemeGenerator", &URuntimeVisemeGenerator::execCreateRuntimeVisemeGenerator },
		{ "GetVisemeNames", &URuntimeVisemeGenerator::execGetVisemeNames },
		{ "GetVisemeWeights", &URuntimeVisemeGenerator::execGetVisemeWeights },
		{ "ProcessAudioData", &URuntimeVisemeGenerator::execProcessAudioData },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URuntimeVisemeGenerator);
UClass* Z_Construct_UClass_URuntimeVisemeGenerator_NoRegister()
{
	return URuntimeVisemeGenerator::StaticClass();
}
struct Z_Construct_UClass_URuntimeVisemeGenerator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Viseme generator that can generate visemes from audio data\n */" },
#endif
		{ "IncludePath", "RuntimeVisemeGenerator.h" },
		{ "ModuleRelativePath", "Public/RuntimeVisemeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Viseme generator that can generate visemes from audio data" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_URuntimeVisemeGenerator_CreateRuntimeVisemeGenerator, "CreateRuntimeVisemeGenerator" }, // 3463976995
		{ &Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeNames, "GetVisemeNames" }, // 3586137689
		{ &Z_Construct_UFunction_URuntimeVisemeGenerator_GetVisemeWeights, "GetVisemeWeights" }, // 4104378738
		{ &Z_Construct_UFunction_URuntimeVisemeGenerator_ProcessAudioData, "ProcessAudioData" }, // 1429619148
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URuntimeVisemeGenerator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URuntimeVisemeGenerator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeMetaHumanLipSync,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeVisemeGenerator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URuntimeVisemeGenerator_Statics::ClassParams = {
	&URuntimeVisemeGenerator::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeVisemeGenerator_Statics::Class_MetaDataParams), Z_Construct_UClass_URuntimeVisemeGenerator_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URuntimeVisemeGenerator()
{
	if (!Z_Registration_Info_UClass_URuntimeVisemeGenerator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URuntimeVisemeGenerator.OuterSingleton, Z_Construct_UClass_URuntimeVisemeGenerator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URuntimeVisemeGenerator.OuterSingleton;
}
template<> RUNTIMEMETAHUMANLIPSYNC_API UClass* StaticClass<URuntimeVisemeGenerator>()
{
	return URuntimeVisemeGenerator::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(URuntimeVisemeGenerator);
URuntimeVisemeGenerator::~URuntimeVisemeGenerator() {}
// End Class URuntimeVisemeGenerator

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RuntimeVisemeGenerator_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URuntimeVisemeGenerator, URuntimeVisemeGenerator::StaticClass, TEXT("URuntimeVisemeGenerator"), &Z_Registration_Info_UClass_URuntimeVisemeGenerator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URuntimeVisemeGenerator), 491459111U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RuntimeVisemeGenerator_h_143185359(TEXT("/Script/RuntimeMetaHumanLipSync"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RuntimeVisemeGenerator_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RuntimeVisemeGenerator_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
