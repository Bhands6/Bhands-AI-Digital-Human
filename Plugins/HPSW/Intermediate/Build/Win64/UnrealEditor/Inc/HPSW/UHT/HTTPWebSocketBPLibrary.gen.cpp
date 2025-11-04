// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HPSW/Public/HTTPWebSocketBPLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHTTPWebSocketBPLibrary() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
HPSW_API UClass* Z_Construct_UClass_UHttpTool_NoRegister();
HPSW_API UClass* Z_Construct_UClass_UHTTPWebSocketBPLibrary();
HPSW_API UClass* Z_Construct_UClass_UHTTPWebSocketBPLibrary_NoRegister();
HPSW_API UClass* Z_Construct_UClass_UHTTPWebSocketManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_HPSW();
// End Cross Module References

// Begin Class UHTTPWebSocketBPLibrary Function CreateHttpworkManager
struct Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics
{
	struct HTTPWebSocketBPLibrary_eventCreateHttpworkManager_Parms
	{
		UObject* WorldContextObject;
		UHttpTool* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "DisplayName", "Create Http Manager" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketBPLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateHttpworkManager_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateHttpworkManager_Parms, ReturnValue), Z_Construct_UClass_UHttpTool_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketBPLibrary, nullptr, "CreateHttpworkManager", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::HTTPWebSocketBPLibrary_eventCreateHttpworkManager_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::HTTPWebSocketBPLibrary_eventCreateHttpworkManager_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketBPLibrary::execCreateHttpworkManager)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UHttpTool**)Z_Param__Result=UHTTPWebSocketBPLibrary::CreateHttpworkManager(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketBPLibrary Function CreateHttpworkManager

// Begin Class UHTTPWebSocketBPLibrary Function CreateJsonString
struct Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics
{
	struct HTTPWebSocketBPLibrary_eventCreateJsonString_Parms
	{
		TMap<FString,FString> Data;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xf2\xb5\xa5\xb5\xef\xbf\xbd JSON \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd0\xbb\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xf2\xb5\xa5\xb5\xef\xbf\xbd JSON \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd0\xbb\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Data_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Data_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Data;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_Data_ValueProp = { "Data", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_Data_Key_KeyProp = { "Data_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateJsonString_Parms, Data), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateJsonString_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_Data_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_Data_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_Data,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketBPLibrary, nullptr, "CreateJsonString", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::HTTPWebSocketBPLibrary_eventCreateJsonString_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::HTTPWebSocketBPLibrary_eventCreateJsonString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketBPLibrary::execCreateJsonString)
{
	P_GET_TMAP_REF(FString,FString,Z_Param_Out_Data);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UHTTPWebSocketBPLibrary::CreateJsonString(Z_Param_Out_Data);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketBPLibrary Function CreateJsonString

// Begin Class UHTTPWebSocketBPLibrary Function CreateNetworkManager
struct Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics
{
	struct HTTPWebSocketBPLibrary_eventCreateNetworkManager_Parms
	{
		UObject* WorldContextObject;
		UHTTPWebSocketManager* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xb5\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "DefaultToSelf", "WorldContextObject" },
		{ "DisplayName", "Create Network Manager" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xb5\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateNetworkManager_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateNetworkManager_Parms, ReturnValue), Z_Construct_UClass_UHTTPWebSocketManager_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketBPLibrary, nullptr, "CreateNetworkManager", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::HTTPWebSocketBPLibrary_eventCreateNetworkManager_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::HTTPWebSocketBPLibrary_eventCreateNetworkManager_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketBPLibrary::execCreateNetworkManager)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UHTTPWebSocketManager**)Z_Param__Result=UHTTPWebSocketBPLibrary::CreateNetworkManager(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketBPLibrary Function CreateNetworkManager

// Begin Class UHTTPWebSocketBPLibrary Function CreateStandardHeaders
struct Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics
{
	struct HTTPWebSocketBPLibrary_eventCreateStandardHeaders_Parms
	{
		FString ContentType;
		FString AuthToken;
		TMap<FString,FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd7\xbc\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcd\xb7\n" },
#endif
		{ "CPP_Default_AuthToken", "" },
		{ "CPP_Default_ContentType", "application/json" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd7\xbc\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcd\xb7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContentType_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AuthToken_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContentType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AuthToken;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ContentType = { "ContentType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateStandardHeaders_Parms, ContentType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContentType_MetaData), NewProp_ContentType_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_AuthToken = { "AuthToken", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateStandardHeaders_Parms, AuthToken), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AuthToken_MetaData), NewProp_AuthToken_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ReturnValue_ValueProp = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ReturnValue_Key_KeyProp = { "ReturnValue_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventCreateStandardHeaders_Parms, ReturnValue), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ContentType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_AuthToken,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ReturnValue_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ReturnValue_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketBPLibrary, nullptr, "CreateStandardHeaders", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::HTTPWebSocketBPLibrary_eventCreateStandardHeaders_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::HTTPWebSocketBPLibrary_eventCreateStandardHeaders_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketBPLibrary::execCreateStandardHeaders)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ContentType);
	P_GET_PROPERTY(FStrProperty,Z_Param_AuthToken);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TMap<FString,FString>*)Z_Param__Result=UHTTPWebSocketBPLibrary::CreateStandardHeaders(Z_Param_ContentType,Z_Param_AuthToken);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketBPLibrary Function CreateStandardHeaders

// Begin Class UHTTPWebSocketBPLibrary Function ParseJsonString
struct Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics
{
	struct HTTPWebSocketBPLibrary_eventParseJsonString_Parms
	{
		FString JsonString;
		TMap<FString,FString> OutData;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd JSON \xef\xbf\xbd\xd6\xb7\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd JSON \xef\xbf\xbd\xd6\xb7\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonString_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_JsonString;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutData_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutData_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_OutData;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_JsonString = { "JsonString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventParseJsonString_Parms, JsonString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonString_MetaData), NewProp_JsonString_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_OutData_ValueProp = { "OutData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_OutData_Key_KeyProp = { "OutData_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_OutData = { "OutData", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketBPLibrary_eventParseJsonString_Parms, OutData), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((HTTPWebSocketBPLibrary_eventParseJsonString_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(HTTPWebSocketBPLibrary_eventParseJsonString_Parms), &Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_JsonString,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_OutData_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_OutData_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_OutData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketBPLibrary, nullptr, "ParseJsonString", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::HTTPWebSocketBPLibrary_eventParseJsonString_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::HTTPWebSocketBPLibrary_eventParseJsonString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketBPLibrary::execParseJsonString)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_JsonString);
	P_GET_TMAP_REF(FString,FString,Z_Param_Out_OutData);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UHTTPWebSocketBPLibrary::ParseJsonString(Z_Param_JsonString,Z_Param_Out_OutData);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketBPLibrary Function ParseJsonString

// Begin Class UHTTPWebSocketBPLibrary
void UHTTPWebSocketBPLibrary::StaticRegisterNativesUHTTPWebSocketBPLibrary()
{
	UClass* Class = UHTTPWebSocketBPLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CreateHttpworkManager", &UHTTPWebSocketBPLibrary::execCreateHttpworkManager },
		{ "CreateJsonString", &UHTTPWebSocketBPLibrary::execCreateJsonString },
		{ "CreateNetworkManager", &UHTTPWebSocketBPLibrary::execCreateNetworkManager },
		{ "CreateStandardHeaders", &UHTTPWebSocketBPLibrary::execCreateStandardHeaders },
		{ "ParseJsonString", &UHTTPWebSocketBPLibrary::execParseJsonString },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UHTTPWebSocketBPLibrary);
UClass* Z_Construct_UClass_UHTTPWebSocketBPLibrary_NoRegister()
{
	return UHTTPWebSocketBPLibrary::StaticClass();
}
struct Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "HTTPWebSocketBPLibrary.h" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketBPLibrary.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateHttpworkManager, "CreateHttpworkManager" }, // 268459694
		{ &Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateJsonString, "CreateJsonString" }, // 1098778643
		{ &Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateNetworkManager, "CreateNetworkManager" }, // 735296659
		{ &Z_Construct_UFunction_UHTTPWebSocketBPLibrary_CreateStandardHeaders, "CreateStandardHeaders" }, // 1223853170
		{ &Z_Construct_UFunction_UHTTPWebSocketBPLibrary_ParseJsonString, "ParseJsonString" }, // 1200888214
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UHTTPWebSocketBPLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_HPSW,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics::ClassParams = {
	&UHTTPWebSocketBPLibrary::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UHTTPWebSocketBPLibrary()
{
	if (!Z_Registration_Info_UClass_UHTTPWebSocketBPLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UHTTPWebSocketBPLibrary.OuterSingleton, Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UHTTPWebSocketBPLibrary.OuterSingleton;
}
template<> HPSW_API UClass* StaticClass<UHTTPWebSocketBPLibrary>()
{
	return UHTTPWebSocketBPLibrary::StaticClass();
}
UHTTPWebSocketBPLibrary::UHTTPWebSocketBPLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UHTTPWebSocketBPLibrary);
UHTTPWebSocketBPLibrary::~UHTTPWebSocketBPLibrary() {}
// End Class UHTTPWebSocketBPLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UHTTPWebSocketBPLibrary, UHTTPWebSocketBPLibrary::StaticClass, TEXT("UHTTPWebSocketBPLibrary"), &Z_Registration_Info_UClass_UHTTPWebSocketBPLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UHTTPWebSocketBPLibrary), 1370826951U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_161315553(TEXT("/Script/HPSW"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
