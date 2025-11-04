// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HPSW/Public/HTTPWebSocketManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHTTPWebSocketManager() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
HPSW_API UClass* Z_Construct_UClass_UHTTPWebSocketManager();
HPSW_API UClass* Z_Construct_UClass_UHTTPWebSocketManager_NoRegister();
HPSW_API UEnum* Z_Construct_UEnum_HPSW_EProtocolType();
HPSW_API UEnum* Z_Construct_UEnum_HPSW_ERequestTypes();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_HPSW();
// End Cross Module References

// Begin Enum ERequestTypes
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ERequestTypes;
static UEnum* ERequestTypes_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ERequestTypes.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ERequestTypes.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_HPSW_ERequestTypes, (UObject*)Z_Construct_UPackage__Script_HPSW(), TEXT("ERequestTypes"));
	}
	return Z_Registration_Info_UEnum_ERequestTypes.OuterSingleton;
}
template<> HPSW_API UEnum* StaticEnum<ERequestTypes>()
{
	return ERequestTypes_StaticEnum();
}
struct Z_Construct_UEnum_HPSW_ERequestTypes_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc3\xb6\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "DELETE.DisplayName", "DELETE" },
		{ "DELETE.Name", "ERequestTypes::DELETE" },
		{ "GET.DisplayName", "GET" },
		{ "GET.Name", "ERequestTypes::GET" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
		{ "POST.DisplayName", "POST" },
		{ "POST.Name", "ERequestTypes::POST" },
		{ "PUT.DisplayName", "PUT" },
		{ "PUT.Name", "ERequestTypes::PUT" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc3\xb6\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ERequestTypes::GET", (int64)ERequestTypes::GET },
		{ "ERequestTypes::POST", (int64)ERequestTypes::POST },
		{ "ERequestTypes::PUT", (int64)ERequestTypes::PUT },
		{ "ERequestTypes::DELETE", (int64)ERequestTypes::DELETE },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_HPSW_ERequestTypes_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_HPSW,
	nullptr,
	"ERequestTypes",
	"ERequestTypes",
	Z_Construct_UEnum_HPSW_ERequestTypes_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_HPSW_ERequestTypes_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_HPSW_ERequestTypes_Statics::Enum_MetaDataParams), Z_Construct_UEnum_HPSW_ERequestTypes_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_HPSW_ERequestTypes()
{
	if (!Z_Registration_Info_UEnum_ERequestTypes.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ERequestTypes.InnerSingleton, Z_Construct_UEnum_HPSW_ERequestTypes_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ERequestTypes.InnerSingleton;
}
// End Enum ERequestTypes

// Begin Enum EProtocolType
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EProtocolType;
static UEnum* EProtocolType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EProtocolType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EProtocolType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_HPSW_EProtocolType, (UObject*)Z_Construct_UPackage__Script_HPSW(), TEXT("EProtocolType"));
	}
	return Z_Registration_Info_UEnum_EProtocolType.OuterSingleton;
}
template<> HPSW_API UEnum* StaticEnum<EProtocolType>()
{
	return EProtocolType_StaticEnum();
}
struct Z_Construct_UEnum_HPSW_EProtocolType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xd0\xad\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc3\xb6\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "HTTP.DisplayName", "HTTP" },
		{ "HTTP.Name", "EProtocolType::HTTP" },
		{ "HTTPS.DisplayName", "HTTPS" },
		{ "HTTPS.Name", "EProtocolType::HTTPS" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xd0\xad\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc3\xb6\xef\xbf\xbd\xef\xbf\xbd" },
#endif
		{ "WS.DisplayName", "WebSocket" },
		{ "WS.Name", "EProtocolType::WS" },
		{ "WSS.DisplayName", "Secure WebSocket" },
		{ "WSS.Name", "EProtocolType::WSS" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EProtocolType::HTTP", (int64)EProtocolType::HTTP },
		{ "EProtocolType::HTTPS", (int64)EProtocolType::HTTPS },
		{ "EProtocolType::WS", (int64)EProtocolType::WS },
		{ "EProtocolType::WSS", (int64)EProtocolType::WSS },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_HPSW_EProtocolType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_HPSW,
	nullptr,
	"EProtocolType",
	"EProtocolType",
	Z_Construct_UEnum_HPSW_EProtocolType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_HPSW_EProtocolType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_HPSW_EProtocolType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_HPSW_EProtocolType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_HPSW_EProtocolType()
{
	if (!Z_Registration_Info_UEnum_EProtocolType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EProtocolType.InnerSingleton, Z_Construct_UEnum_HPSW_EProtocolType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EProtocolType.InnerSingleton;
}
// End Enum EProtocolType

// Begin Delegate FOnHTTPResponse
struct Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnHTTPResponse_Parms
	{
		int32 RequestId;
		int32 ResponseCode;
		FString ResponseContent;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xce\xaf\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xce\xaf\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResponseContent_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_RequestId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ResponseCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ResponseContent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnHTTPResponse_Parms, RequestId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::NewProp_ResponseCode = { "ResponseCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnHTTPResponse_Parms, ResponseCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::NewProp_ResponseContent = { "ResponseContent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnHTTPResponse_Parms, ResponseContent), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResponseContent_MetaData), NewProp_ResponseContent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::NewProp_RequestId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::NewProp_ResponseCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::NewProp_ResponseContent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnHTTPResponse__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPResponse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPResponse_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnHTTPResponse_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPResponse, int32 RequestId, int32 ResponseCode, const FString& ResponseContent)
{
	struct _Script_HPSW_eventOnHTTPResponse_Parms
	{
		int32 RequestId;
		int32 ResponseCode;
		FString ResponseContent;
	};
	_Script_HPSW_eventOnHTTPResponse_Parms Parms;
	Parms.RequestId=RequestId;
	Parms.ResponseCode=ResponseCode;
	Parms.ResponseContent=ResponseContent;
	OnHTTPResponse.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnHTTPResponse

// Begin Delegate FOnHTTPError
struct Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnHTTPError_Parms
	{
		int32 RequestId;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_RequestId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnHTTPError_Parms, RequestId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnHTTPError_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::NewProp_RequestId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnHTTPError__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPError_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPError_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnHTTPError_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPError, int32 RequestId, const FString& ErrorMessage)
{
	struct _Script_HPSW_eventOnHTTPError_Parms
	{
		int32 RequestId;
		FString ErrorMessage;
	};
	_Script_HPSW_eventOnHTTPError_Parms Parms;
	Parms.RequestId=RequestId;
	Parms.ErrorMessage=ErrorMessage;
	OnHTTPError.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnHTTPError

// Begin Delegate FOnWebSocketConnected
struct Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnWebSocketConnected_Parms
	{
		int32 ConnectionId;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectionId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::NewProp_ConnectionId = { "ConnectionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketConnected_Parms, ConnectionId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketConnected_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::NewProp_ConnectionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnWebSocketConnected__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketConnected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnWebSocketConnected_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketConnected, int32 ConnectionId, const FString& Message)
{
	struct _Script_HPSW_eventOnWebSocketConnected_Parms
	{
		int32 ConnectionId;
		FString Message;
	};
	_Script_HPSW_eventOnWebSocketConnected_Parms Parms;
	Parms.ConnectionId=ConnectionId;
	Parms.Message=Message;
	OnWebSocketConnected.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnWebSocketConnected

// Begin Delegate FOnWebSocketMessage
struct Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnWebSocketMessage_Parms
	{
		int32 ConnectionId;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectionId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::NewProp_ConnectionId = { "ConnectionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketMessage_Parms, ConnectionId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::NewProp_ConnectionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnWebSocketMessage__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnWebSocketMessage_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketMessage, int32 ConnectionId, const FString& Message)
{
	struct _Script_HPSW_eventOnWebSocketMessage_Parms
	{
		int32 ConnectionId;
		FString Message;
	};
	_Script_HPSW_eventOnWebSocketMessage_Parms Parms;
	Parms.ConnectionId=ConnectionId;
	Parms.Message=Message;
	OnWebSocketMessage.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnWebSocketMessage

// Begin Delegate FOnWebSocketError
struct Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnWebSocketError_Parms
	{
		int32 ConnectionId;
		FString ErrorType;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorType_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectionId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::NewProp_ConnectionId = { "ConnectionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketError_Parms, ConnectionId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::NewProp_ErrorType = { "ErrorType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketError_Parms, ErrorType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorType_MetaData), NewProp_ErrorType_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketError_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::NewProp_ConnectionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::NewProp_ErrorType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnWebSocketError__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketError_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketError_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnWebSocketError_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketError, int32 ConnectionId, const FString& ErrorType, const FString& ErrorMessage)
{
	struct _Script_HPSW_eventOnWebSocketError_Parms
	{
		int32 ConnectionId;
		FString ErrorType;
		FString ErrorMessage;
	};
	_Script_HPSW_eventOnWebSocketError_Parms Parms;
	Parms.ConnectionId=ConnectionId;
	Parms.ErrorType=ErrorType;
	Parms.ErrorMessage=ErrorMessage;
	OnWebSocketError.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnWebSocketError

// Begin Delegate FOnWebSocketClosed
struct Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnWebSocketClosed_Parms
	{
		int32 ConnectionId;
		int32 StatusCode;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectionId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_StatusCode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::NewProp_ConnectionId = { "ConnectionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketClosed_Parms, ConnectionId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnWebSocketClosed_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::NewProp_ConnectionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::NewProp_StatusCode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnWebSocketClosed__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketClosed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::_Script_HPSW_eventOnWebSocketClosed_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnWebSocketClosed_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketClosed, int32 ConnectionId, int32 StatusCode)
{
	struct _Script_HPSW_eventOnWebSocketClosed_Parms
	{
		int32 ConnectionId;
		int32 StatusCode;
	};
	_Script_HPSW_eventOnWebSocketClosed_Parms Parms;
	Parms.ConnectionId=ConnectionId;
	Parms.StatusCode=StatusCode;
	OnWebSocketClosed.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnWebSocketClosed

// Begin Class UHTTPWebSocketManager Function CancelHTTPRequest
struct Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics
{
	struct HTTPWebSocketManager_eventCancelHTTPRequest_Parms
	{
		int32 RequestId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xc8\xa1\xef\xbf\xbd\xef\xbf\xbd HTTP \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xc8\xa1\xef\xbf\xbd\xef\xbf\xbd HTTP \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_RequestId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::NewProp_RequestId = { "RequestId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventCancelHTTPRequest_Parms, RequestId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::NewProp_RequestId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketManager, nullptr, "CancelHTTPRequest", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::HTTPWebSocketManager_eventCancelHTTPRequest_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::HTTPWebSocketManager_eventCancelHTTPRequest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketManager::execCancelHTTPRequest)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_RequestId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CancelHTTPRequest(Z_Param_RequestId);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketManager Function CancelHTTPRequest

// Begin Class UHTTPWebSocketManager Function CloseWebSocketConnection
struct Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics
{
	struct HTTPWebSocketManager_eventCloseWebSocketConnection_Parms
	{
		int32 ConnectionId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xd8\xb1\xef\xbf\xbd WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xd8\xb1\xef\xbf\xbd WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectionId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::NewProp_ConnectionId = { "ConnectionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventCloseWebSocketConnection_Parms, ConnectionId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::NewProp_ConnectionId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketManager, nullptr, "CloseWebSocketConnection", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::HTTPWebSocketManager_eventCloseWebSocketConnection_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::HTTPWebSocketManager_eventCloseWebSocketConnection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketManager::execCloseWebSocketConnection)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ConnectionId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CloseWebSocketConnection(Z_Param_ConnectionId);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketManager Function CloseWebSocketConnection

// Begin Class UHTTPWebSocketManager Function CreateWebSocketConnection
struct Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics
{
	struct HTTPWebSocketManager_eventCreateWebSocketConnection_Parms
	{
		FString URL;
		TMap<FString,FString> Headers;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_URL_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Headers_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_URL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Headers_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Headers_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Headers;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_URL = { "URL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventCreateWebSocketConnection_Parms, URL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_URL_MetaData), NewProp_URL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_Headers_ValueProp = { "Headers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_Headers_Key_KeyProp = { "Headers_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_Headers = { "Headers", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventCreateWebSocketConnection_Parms, Headers), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Headers_MetaData), NewProp_Headers_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventCreateWebSocketConnection_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_URL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_Headers_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_Headers_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_Headers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketManager, nullptr, "CreateWebSocketConnection", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::HTTPWebSocketManager_eventCreateWebSocketConnection_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::HTTPWebSocketManager_eventCreateWebSocketConnection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketManager::execCreateWebSocketConnection)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_URL);
	P_GET_TMAP_REF(FString,FString,Z_Param_Out_Headers);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->CreateWebSocketConnection(Z_Param_URL,Z_Param_Out_Headers);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketManager Function CreateWebSocketConnection

// Begin Class UHTTPWebSocketManager Function IsWebSocketConnected
struct Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics
{
	struct HTTPWebSocketManager_eventIsWebSocketConnected_Parms
	{
		int32 ConnectionId;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd7\xb4\xcc\xac\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd7\xb4\xcc\xac" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectionId;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::NewProp_ConnectionId = { "ConnectionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventIsWebSocketConnected_Parms, ConnectionId), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((HTTPWebSocketManager_eventIsWebSocketConnected_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(HTTPWebSocketManager_eventIsWebSocketConnected_Parms), &Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::NewProp_ConnectionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketManager, nullptr, "IsWebSocketConnected", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::HTTPWebSocketManager_eventIsWebSocketConnected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::HTTPWebSocketManager_eventIsWebSocketConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketManager::execIsWebSocketConnected)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ConnectionId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsWebSocketConnected(Z_Param_ConnectionId);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketManager Function IsWebSocketConnected

// Begin Class UHTTPWebSocketManager Function SendHTTPRequest
struct Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics
{
	struct HTTPWebSocketManager_eventSendHTTPRequest_Parms
	{
		ERequestTypes RequestType;
		FString URL;
		TMap<FString,FString> Headers;
		FString Content;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// HTTP/HTTPS \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "HTTP/HTTPS \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_URL_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Headers_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Content_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_RequestType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_RequestType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_URL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Headers_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Headers_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Headers;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Content;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_RequestType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_RequestType = { "RequestType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventSendHTTPRequest_Parms, RequestType), Z_Construct_UEnum_HPSW_ERequestTypes, METADATA_PARAMS(0, nullptr) }; // 1028260257
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_URL = { "URL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventSendHTTPRequest_Parms, URL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_URL_MetaData), NewProp_URL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Headers_ValueProp = { "Headers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Headers_Key_KeyProp = { "Headers_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Headers = { "Headers", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventSendHTTPRequest_Parms, Headers), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Headers_MetaData), NewProp_Headers_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Content = { "Content", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventSendHTTPRequest_Parms, Content), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Content_MetaData), NewProp_Content_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventSendHTTPRequest_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_RequestType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_RequestType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_URL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Headers_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Headers_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Headers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_Content,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketManager, nullptr, "SendHTTPRequest", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::HTTPWebSocketManager_eventSendHTTPRequest_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::HTTPWebSocketManager_eventSendHTTPRequest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketManager::execSendHTTPRequest)
{
	P_GET_ENUM(ERequestTypes,Z_Param_RequestType);
	P_GET_PROPERTY(FStrProperty,Z_Param_URL);
	P_GET_TMAP_REF(FString,FString,Z_Param_Out_Headers);
	P_GET_PROPERTY(FStrProperty,Z_Param_Content);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->SendHTTPRequest(ERequestTypes(Z_Param_RequestType),Z_Param_URL,Z_Param_Out_Headers,Z_Param_Content);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketManager Function SendHTTPRequest

// Begin Class UHTTPWebSocketManager Function SendWebSocketMessage
struct Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics
{
	struct HTTPWebSocketManager_eventSendWebSocketMessage_Parms
	{
		int32 ConnectionId;
		FString Message;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcf\xa2\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "WebSocket \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcf\xa2" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectionId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_ConnectionId = { "ConnectionId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventSendWebSocketMessage_Parms, ConnectionId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HTTPWebSocketManager_eventSendWebSocketMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
void Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((HTTPWebSocketManager_eventSendWebSocketMessage_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(HTTPWebSocketManager_eventSendWebSocketMessage_Parms), &Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_ConnectionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHTTPWebSocketManager, nullptr, "SendWebSocketMessage", nullptr, nullptr, Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::HTTPWebSocketManager_eventSendWebSocketMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::HTTPWebSocketManager_eventSendWebSocketMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHTTPWebSocketManager::execSendWebSocketMessage)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ConnectionId);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SendWebSocketMessage(Z_Param_ConnectionId,Z_Param_Message);
	P_NATIVE_END;
}
// End Class UHTTPWebSocketManager Function SendWebSocketMessage

// Begin Class UHTTPWebSocketManager
void UHTTPWebSocketManager::StaticRegisterNativesUHTTPWebSocketManager()
{
	UClass* Class = UHTTPWebSocketManager::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CancelHTTPRequest", &UHTTPWebSocketManager::execCancelHTTPRequest },
		{ "CloseWebSocketConnection", &UHTTPWebSocketManager::execCloseWebSocketConnection },
		{ "CreateWebSocketConnection", &UHTTPWebSocketManager::execCreateWebSocketConnection },
		{ "IsWebSocketConnected", &UHTTPWebSocketManager::execIsWebSocketConnected },
		{ "SendHTTPRequest", &UHTTPWebSocketManager::execSendHTTPRequest },
		{ "SendWebSocketMessage", &UHTTPWebSocketManager::execSendWebSocketMessage },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UHTTPWebSocketManager);
UClass* Z_Construct_UClass_UHTTPWebSocketManager_NoRegister()
{
	return UHTTPWebSocketManager::StaticClass();
}
struct Z_Construct_UClass_UHTTPWebSocketManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "HTTPWebSocketManager.h" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnHTTPResponse_MetaData[] = {
		{ "Category", "HTTPWebSocket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//// \xce\xaf\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "/ \xce\xaf\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnHTTPError_MetaData[] = {
		{ "Category", "HTTPWebSocket" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnWebSocketConnected_MetaData[] = {
		{ "Category", "HTTPWebSocket" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnWebSocketMessage_MetaData[] = {
		{ "Category", "HTTPWebSocket" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnWebSocketError_MetaData[] = {
		{ "Category", "HTTPWebSocket" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnWebSocketClosed_MetaData[] = {
		{ "Category", "HTTPWebSocket" },
		{ "ModuleRelativePath", "Public/HTTPWebSocketManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnHTTPResponse;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnHTTPError;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnWebSocketConnected;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnWebSocketMessage;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnWebSocketError;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnWebSocketClosed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UHTTPWebSocketManager_CancelHTTPRequest, "CancelHTTPRequest" }, // 1074619753
		{ &Z_Construct_UFunction_UHTTPWebSocketManager_CloseWebSocketConnection, "CloseWebSocketConnection" }, // 132486390
		{ &Z_Construct_UFunction_UHTTPWebSocketManager_CreateWebSocketConnection, "CreateWebSocketConnection" }, // 3922927491
		{ &Z_Construct_UFunction_UHTTPWebSocketManager_IsWebSocketConnected, "IsWebSocketConnected" }, // 328328595
		{ &Z_Construct_UFunction_UHTTPWebSocketManager_SendHTTPRequest, "SendHTTPRequest" }, // 1378083570
		{ &Z_Construct_UFunction_UHTTPWebSocketManager_SendWebSocketMessage, "SendWebSocketMessage" }, // 2190461704
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UHTTPWebSocketManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnHTTPResponse = { "OnHTTPResponse", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHTTPWebSocketManager, OnHTTPResponse), Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnHTTPResponse_MetaData), NewProp_OnHTTPResponse_MetaData) }; // 907793626
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnHTTPError = { "OnHTTPError", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHTTPWebSocketManager, OnHTTPError), Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnHTTPError_MetaData), NewProp_OnHTTPError_MetaData) }; // 2844665845
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketConnected = { "OnWebSocketConnected", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHTTPWebSocketManager, OnWebSocketConnected), Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnWebSocketConnected_MetaData), NewProp_OnWebSocketConnected_MetaData) }; // 2392112842
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketMessage = { "OnWebSocketMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHTTPWebSocketManager, OnWebSocketMessage), Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnWebSocketMessage_MetaData), NewProp_OnWebSocketMessage_MetaData) }; // 2913786244
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketError = { "OnWebSocketError", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHTTPWebSocketManager, OnWebSocketError), Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnWebSocketError_MetaData), NewProp_OnWebSocketError_MetaData) }; // 2989494197
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketClosed = { "OnWebSocketClosed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHTTPWebSocketManager, OnWebSocketClosed), Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnWebSocketClosed_MetaData), NewProp_OnWebSocketClosed_MetaData) }; // 2990943874
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UHTTPWebSocketManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnHTTPResponse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnHTTPError,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketConnected,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketError,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHTTPWebSocketManager_Statics::NewProp_OnWebSocketClosed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHTTPWebSocketManager_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UHTTPWebSocketManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_HPSW,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHTTPWebSocketManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UHTTPWebSocketManager_Statics::ClassParams = {
	&UHTTPWebSocketManager::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UHTTPWebSocketManager_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UHTTPWebSocketManager_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UHTTPWebSocketManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UHTTPWebSocketManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UHTTPWebSocketManager()
{
	if (!Z_Registration_Info_UClass_UHTTPWebSocketManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UHTTPWebSocketManager.OuterSingleton, Z_Construct_UClass_UHTTPWebSocketManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UHTTPWebSocketManager.OuterSingleton;
}
template<> HPSW_API UClass* StaticClass<UHTTPWebSocketManager>()
{
	return UHTTPWebSocketManager::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UHTTPWebSocketManager);
UHTTPWebSocketManager::~UHTTPWebSocketManager() {}
// End Class UHTTPWebSocketManager

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ERequestTypes_StaticEnum, TEXT("ERequestTypes"), &Z_Registration_Info_UEnum_ERequestTypes, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1028260257U) },
		{ EProtocolType_StaticEnum, TEXT("EProtocolType"), &Z_Registration_Info_UEnum_EProtocolType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4114895206U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UHTTPWebSocketManager, UHTTPWebSocketManager::StaticClass, TEXT("UHTTPWebSocketManager"), &Z_Registration_Info_UClass_UHTTPWebSocketManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UHTTPWebSocketManager), 2587696565U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_1439200015(TEXT("/Script/HPSW"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
