// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeTextToSpeech/Public/RuntimeTTSLibrary.h"
#include "RuntimeTextToSpeech/Public/RuntimeTTSTypes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTTSLibrary() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSLibrary();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSLibrary_NoRegister();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSModel_NoRegister();
RUNTIMETEXTTOSPEECH_API UScriptStruct* Z_Construct_UScriptStruct_FTTSVoiceMetadata();
UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeech();
// End Cross Module References

// Begin Class URuntimeTTSLibrary Function GetDownloadedVoiceModelNames
struct Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics
{
	struct RuntimeTTSLibrary_eventGetDownloadedVoiceModelNames_Parms
	{
		TArray<FName> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Get names of all downloaded voice models\n\x09 * @return Array of voice model names that are currently downloaded\n\x09 * @note This function performs nested iterations and asset lookups, with a worst-case time complexity of O(n^3). While it is suitable for occasional calls, such as during initialization, it is recommended to avoid frequent usage at runtime.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get names of all downloaded voice models\n@return Array of voice model names that are currently downloaded\n@note This function performs nested iterations and asset lookups, with a worst-case time complexity of O(n^3). While it is suitable for occasional calls, such as during initialization, it is recommended to avoid frequent usage at runtime." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetDownloadedVoiceModelNames_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTTSLibrary, nullptr, "GetDownloadedVoiceModelNames", nullptr, nullptr, Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::RuntimeTTSLibrary_eventGetDownloadedVoiceModelNames_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::RuntimeTTSLibrary_eventGetDownloadedVoiceModelNames_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTTSLibrary::execGetDownloadedVoiceModelNames)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FName>*)Z_Param__Result=URuntimeTTSLibrary::GetDownloadedVoiceModelNames();
	P_NATIVE_END;
}
// End Class URuntimeTTSLibrary Function GetDownloadedVoiceModelNames

// Begin Class URuntimeTTSLibrary Function GetSpeakerCountFromModelName
struct Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics
{
	struct RuntimeTTSLibrary_eventGetSpeakerCountFromModelName_Parms
	{
		FName VoiceModelName;
		int32 NumOfSpeakers;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Get the number of speakers available in a voice model using its name\n\x09 * @param VoiceModelName The name of the voice model to get the number of speakers for\n\x09 * @param NumOfSpeakers The number of speakers in the voice model\n\x09 * @return True if the number of speakers was successfully retrieved, false otherwise\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get the number of speakers available in a voice model using its name\n@param VoiceModelName The name of the voice model to get the number of speakers for\n@param NumOfSpeakers The number of speakers in the voice model\n@return True if the number of speakers was successfully retrieved, false otherwise" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModelName_MetaData[] = {
		{ "GetOptions", "RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_VoiceModelName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumOfSpeakers;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_VoiceModelName = { "VoiceModelName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetSpeakerCountFromModelName_Parms, VoiceModelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModelName_MetaData), NewProp_VoiceModelName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_NumOfSpeakers = { "NumOfSpeakers", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetSpeakerCountFromModelName_Parms, NumOfSpeakers), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTTSLibrary_eventGetSpeakerCountFromModelName_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTTSLibrary_eventGetSpeakerCountFromModelName_Parms), &Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_VoiceModelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_NumOfSpeakers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTTSLibrary, nullptr, "GetSpeakerCountFromModelName", nullptr, nullptr, Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::RuntimeTTSLibrary_eventGetSpeakerCountFromModelName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::RuntimeTTSLibrary_eventGetSpeakerCountFromModelName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTTSLibrary::execGetSpeakerCountFromModelName)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_VoiceModelName);
	P_GET_PROPERTY_REF(FIntProperty,Z_Param_Out_NumOfSpeakers);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=URuntimeTTSLibrary::GetSpeakerCountFromModelName(Z_Param_VoiceModelName,Z_Param_Out_NumOfSpeakers);
	P_NATIVE_END;
}
// End Class URuntimeTTSLibrary Function GetSpeakerCountFromModelName

// Begin Class URuntimeTTSLibrary Function GetSpeakerCountFromVoiceModel
struct Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics
{
	struct RuntimeTTSLibrary_eventGetSpeakerCountFromVoiceModel_Parms
	{
		URuntimeTTSModel* VoiceModel;
		int32 NumOfSpeakers;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Get the number of speakers available in a voice model\n\x09 * @param VoiceModel The voice model to get the number of speakers for\n\x09 * @param NumOfSpeakers The number of speakers in the voice model\n\x09 * @return True if the number of speakers was successfully retrieved, false otherwise\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get the number of speakers available in a voice model\n@param VoiceModel The voice model to get the number of speakers for\n@param NumOfSpeakers The number of speakers in the voice model\n@return True if the number of speakers was successfully retrieved, false otherwise" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModel_MetaData[] = {
		{ "AllowAbstract", "false" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VoiceModel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumOfSpeakers;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_VoiceModel = { "VoiceModel", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetSpeakerCountFromVoiceModel_Parms, VoiceModel), Z_Construct_UClass_URuntimeTTSModel_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModel_MetaData), NewProp_VoiceModel_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_NumOfSpeakers = { "NumOfSpeakers", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetSpeakerCountFromVoiceModel_Parms, NumOfSpeakers), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTTSLibrary_eventGetSpeakerCountFromVoiceModel_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTTSLibrary_eventGetSpeakerCountFromVoiceModel_Parms), &Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_VoiceModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_NumOfSpeakers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTTSLibrary, nullptr, "GetSpeakerCountFromVoiceModel", nullptr, nullptr, Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::RuntimeTTSLibrary_eventGetSpeakerCountFromVoiceModel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::RuntimeTTSLibrary_eventGetSpeakerCountFromVoiceModel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTTSLibrary::execGetSpeakerCountFromVoiceModel)
{
	P_GET_OBJECT(URuntimeTTSModel,Z_Param_VoiceModel);
	P_GET_PROPERTY_REF(FIntProperty,Z_Param_Out_NumOfSpeakers);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=URuntimeTTSLibrary::GetSpeakerCountFromVoiceModel(Z_Param_VoiceModel,Z_Param_Out_NumOfSpeakers);
	P_NATIVE_END;
}
// End Class URuntimeTTSLibrary Function GetSpeakerCountFromVoiceModel

// Begin Class URuntimeTTSLibrary Function GetVoiceMetadataFromModel
struct Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics
{
	struct RuntimeTTSLibrary_eventGetVoiceMetadataFromModel_Parms
	{
		URuntimeTTSModel* VoiceModel;
		FTTSVoiceMetadata OutVoiceMetadata;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Get metadata for a specific voice model\n\x09 * @param VoiceModel The voice model to retrieve metadata for\n\x09 * @param OutVoiceMetadata The retrieved metadata for the voice model\n\x09 * @return True if the metadata was successfully retrieved, false otherwise\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get metadata for a specific voice model\n@param VoiceModel The voice model to retrieve metadata for\n@param OutVoiceMetadata The retrieved metadata for the voice model\n@return True if the metadata was successfully retrieved, false otherwise" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModel_MetaData[] = {
		{ "AllowAbstract", "false" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VoiceModel;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutVoiceMetadata;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_VoiceModel = { "VoiceModel", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceMetadataFromModel_Parms, VoiceModel), Z_Construct_UClass_URuntimeTTSModel_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModel_MetaData), NewProp_VoiceModel_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_OutVoiceMetadata = { "OutVoiceMetadata", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceMetadataFromModel_Parms, OutVoiceMetadata), Z_Construct_UScriptStruct_FTTSVoiceMetadata, METADATA_PARAMS(0, nullptr) }; // 3419617387
void Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTTSLibrary_eventGetVoiceMetadataFromModel_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTTSLibrary_eventGetVoiceMetadataFromModel_Parms), &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_VoiceModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_OutVoiceMetadata,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTTSLibrary, nullptr, "GetVoiceMetadataFromModel", nullptr, nullptr, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::RuntimeTTSLibrary_eventGetVoiceMetadataFromModel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::RuntimeTTSLibrary_eventGetVoiceMetadataFromModel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTTSLibrary::execGetVoiceMetadataFromModel)
{
	P_GET_OBJECT(URuntimeTTSModel,Z_Param_VoiceModel);
	P_GET_STRUCT_REF(FTTSVoiceMetadata,Z_Param_Out_OutVoiceMetadata);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=URuntimeTTSLibrary::GetVoiceMetadataFromModel(Z_Param_VoiceModel,Z_Param_Out_OutVoiceMetadata);
	P_NATIVE_END;
}
// End Class URuntimeTTSLibrary Function GetVoiceMetadataFromModel

// Begin Class URuntimeTTSLibrary Function GetVoiceMetadataFromName
struct Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics
{
	struct RuntimeTTSLibrary_eventGetVoiceMetadataFromName_Parms
	{
		FName VoiceModelName;
		FTTSVoiceMetadata OutVoiceMetadata;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Get metadata for a voice model using its name\n\x09 * @param VoiceModelName The name of the voice model to retrieve metadata for\n\x09 * @param OutVoiceMetadata The retrieved metadata for the voice model\n\x09 * @return True if the metadata was successfully retrieved, false otherwise\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get metadata for a voice model using its name\n@param VoiceModelName The name of the voice model to retrieve metadata for\n@param OutVoiceMetadata The retrieved metadata for the voice model\n@return True if the metadata was successfully retrieved, false otherwise" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModelName_MetaData[] = {
		{ "GetOptions", "RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_VoiceModelName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutVoiceMetadata;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_VoiceModelName = { "VoiceModelName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceMetadataFromName_Parms, VoiceModelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModelName_MetaData), NewProp_VoiceModelName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_OutVoiceMetadata = { "OutVoiceMetadata", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceMetadataFromName_Parms, OutVoiceMetadata), Z_Construct_UScriptStruct_FTTSVoiceMetadata, METADATA_PARAMS(0, nullptr) }; // 3419617387
void Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTTSLibrary_eventGetVoiceMetadataFromName_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTTSLibrary_eventGetVoiceMetadataFromName_Parms), &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_VoiceModelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_OutVoiceMetadata,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTTSLibrary, nullptr, "GetVoiceMetadataFromName", nullptr, nullptr, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::RuntimeTTSLibrary_eventGetVoiceMetadataFromName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::RuntimeTTSLibrary_eventGetVoiceMetadataFromName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTTSLibrary::execGetVoiceMetadataFromName)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_VoiceModelName);
	P_GET_STRUCT_REF(FTTSVoiceMetadata,Z_Param_Out_OutVoiceMetadata);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=URuntimeTTSLibrary::GetVoiceMetadataFromName(Z_Param_VoiceModelName,Z_Param_Out_OutVoiceMetadata);
	P_NATIVE_END;
}
// End Class URuntimeTTSLibrary Function GetVoiceMetadataFromName

// Begin Class URuntimeTTSLibrary Function GetVoiceModelFromName
struct Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics
{
	struct RuntimeTTSLibrary_eventGetVoiceModelFromName_Parms
	{
		FName VoiceModelName;
		TSoftObjectPtr<URuntimeTTSModel> OutVoiceModel;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Get a voice model object from its name\n\x09 * @param VoiceModelName The name of the voice model to get\n\x09 * @param OutVoiceModel The retrieved voice model object\n\x09 * @return True if the voice model was successfully retrieved, false otherwise\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get a voice model object from its name\n@param VoiceModelName The name of the voice model to get\n@param OutVoiceModel The retrieved voice model object\n@return True if the voice model was successfully retrieved, false otherwise" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModelName_MetaData[] = {
		{ "GetOptions", "RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_VoiceModelName;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_OutVoiceModel;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_VoiceModelName = { "VoiceModelName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceModelFromName_Parms, VoiceModelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModelName_MetaData), NewProp_VoiceModelName_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_OutVoiceModel = { "OutVoiceModel", nullptr, (EPropertyFlags)0x0014000000000180, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceModelFromName_Parms, OutVoiceModel), Z_Construct_UClass_URuntimeTTSModel_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTTSLibrary_eventGetVoiceModelFromName_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTTSLibrary_eventGetVoiceModelFromName_Parms), &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_VoiceModelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_OutVoiceModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTTSLibrary, nullptr, "GetVoiceModelFromName", nullptr, nullptr, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::RuntimeTTSLibrary_eventGetVoiceModelFromName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::RuntimeTTSLibrary_eventGetVoiceModelFromName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTTSLibrary::execGetVoiceModelFromName)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_VoiceModelName);
	P_GET_SOFTOBJECT_REF(TSoftObjectPtr<URuntimeTTSModel>,Z_Param_Out_OutVoiceModel);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=URuntimeTTSLibrary::GetVoiceModelFromName(Z_Param_VoiceModelName,Z_Param_Out_OutVoiceModel);
	P_NATIVE_END;
}
// End Class URuntimeTTSLibrary Function GetVoiceModelFromName

// Begin Class URuntimeTTSLibrary Function GetVoiceModelNameFromMetadata
struct Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics
{
	struct RuntimeTTSLibrary_eventGetVoiceModelNameFromMetadata_Parms
	{
		FTTSVoiceMetadata Metadata;
		FName OutVoiceModelName;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Convert voice metadata to its corresponding model name\n\x09 * @param Metadata The voice metadata to convert\n\x09 * @param OutVoiceModelName The resulting voice model name\n\x09 * @return True if the conversion was successful, false if the metadata couldn't be mapped to a valid model name\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Convert voice metadata to its corresponding model name\n@param Metadata The voice metadata to convert\n@param OutVoiceModelName The resulting voice model name\n@return True if the conversion was successful, false if the metadata couldn't be mapped to a valid model name" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Metadata_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Metadata;
	static const UECodeGen_Private::FNamePropertyParams NewProp_OutVoiceModelName;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_Metadata = { "Metadata", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceModelNameFromMetadata_Parms, Metadata), Z_Construct_UScriptStruct_FTTSVoiceMetadata, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metadata_MetaData), NewProp_Metadata_MetaData) }; // 3419617387
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_OutVoiceModelName = { "OutVoiceModelName", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTTSLibrary_eventGetVoiceModelNameFromMetadata_Parms, OutVoiceModelName), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTTSLibrary_eventGetVoiceModelNameFromMetadata_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTTSLibrary_eventGetVoiceModelNameFromMetadata_Parms), &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_Metadata,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_OutVoiceModelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTTSLibrary, nullptr, "GetVoiceModelNameFromMetadata", nullptr, nullptr, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::RuntimeTTSLibrary_eventGetVoiceModelNameFromMetadata_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::RuntimeTTSLibrary_eventGetVoiceModelNameFromMetadata_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTTSLibrary::execGetVoiceModelNameFromMetadata)
{
	P_GET_STRUCT_REF(FTTSVoiceMetadata,Z_Param_Out_Metadata);
	P_GET_PROPERTY_REF(FNameProperty,Z_Param_Out_OutVoiceModelName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=URuntimeTTSLibrary::GetVoiceModelNameFromMetadata(Z_Param_Out_Metadata,Z_Param_Out_OutVoiceModelName);
	P_NATIVE_END;
}
// End Class URuntimeTTSLibrary Function GetVoiceModelNameFromMetadata

// Begin Class URuntimeTTSLibrary
void URuntimeTTSLibrary::StaticRegisterNativesURuntimeTTSLibrary()
{
	UClass* Class = URuntimeTTSLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetDownloadedVoiceModelNames", &URuntimeTTSLibrary::execGetDownloadedVoiceModelNames },
		{ "GetSpeakerCountFromModelName", &URuntimeTTSLibrary::execGetSpeakerCountFromModelName },
		{ "GetSpeakerCountFromVoiceModel", &URuntimeTTSLibrary::execGetSpeakerCountFromVoiceModel },
		{ "GetVoiceMetadataFromModel", &URuntimeTTSLibrary::execGetVoiceMetadataFromModel },
		{ "GetVoiceMetadataFromName", &URuntimeTTSLibrary::execGetVoiceMetadataFromName },
		{ "GetVoiceModelFromName", &URuntimeTTSLibrary::execGetVoiceModelFromName },
		{ "GetVoiceModelNameFromMetadata", &URuntimeTTSLibrary::execGetVoiceModelNameFromMetadata },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URuntimeTTSLibrary);
UClass* Z_Construct_UClass_URuntimeTTSLibrary_NoRegister()
{
	return URuntimeTTSLibrary::StaticClass();
}
struct Z_Construct_UClass_URuntimeTTSLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Blueprint function library for Runtime Text-to-Speech utilities\n */" },
#endif
		{ "IncludePath", "RuntimeTTSLibrary.h" },
		{ "ModuleRelativePath", "Public/RuntimeTTSLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Blueprint function library for Runtime Text-to-Speech utilities" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_URuntimeTTSLibrary_GetDownloadedVoiceModelNames, "GetDownloadedVoiceModelNames" }, // 3664798307
		{ &Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromModelName, "GetSpeakerCountFromModelName" }, // 2494123776
		{ &Z_Construct_UFunction_URuntimeTTSLibrary_GetSpeakerCountFromVoiceModel, "GetSpeakerCountFromVoiceModel" }, // 1462874303
		{ &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromModel, "GetVoiceMetadataFromModel" }, // 3357919381
		{ &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceMetadataFromName, "GetVoiceMetadataFromName" }, // 650565128
		{ &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelFromName, "GetVoiceModelFromName" }, // 4055691289
		{ &Z_Construct_UFunction_URuntimeTTSLibrary_GetVoiceModelNameFromMetadata, "GetVoiceModelNameFromMetadata" }, // 4010950224
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URuntimeTTSLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URuntimeTTSLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URuntimeTTSLibrary_Statics::ClassParams = {
	&URuntimeTTSLibrary::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTTSLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_URuntimeTTSLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URuntimeTTSLibrary()
{
	if (!Z_Registration_Info_UClass_URuntimeTTSLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URuntimeTTSLibrary.OuterSingleton, Z_Construct_UClass_URuntimeTTSLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URuntimeTTSLibrary.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECH_API UClass* StaticClass<URuntimeTTSLibrary>()
{
	return URuntimeTTSLibrary::StaticClass();
}
URuntimeTTSLibrary::URuntimeTTSLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(URuntimeTTSLibrary);
URuntimeTTSLibrary::~URuntimeTTSLibrary() {}
// End Class URuntimeTTSLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URuntimeTTSLibrary, URuntimeTTSLibrary::StaticClass, TEXT("URuntimeTTSLibrary"), &Z_Registration_Info_UClass_URuntimeTTSLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URuntimeTTSLibrary), 306050850U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_1569731289(TEXT("/Script/RuntimeTextToSpeech"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
