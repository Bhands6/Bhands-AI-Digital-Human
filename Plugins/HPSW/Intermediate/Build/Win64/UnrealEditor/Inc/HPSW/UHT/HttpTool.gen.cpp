// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HPSW/Public/HttpTool.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHttpTool() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
HPSW_API UClass* Z_Construct_UClass_UHttpTool();
HPSW_API UClass* Z_Construct_UClass_UHttpTool_NoRegister();
HPSW_API UEnum* Z_Construct_UEnum_HPSW_ERequestType();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature();
HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_HPSW();
// End Cross Module References

// Begin Enum ERequestType
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ERequestType;
static UEnum* ERequestType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ERequestType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ERequestType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_HPSW_ERequestType, (UObject*)Z_Construct_UPackage__Script_HPSW(), TEXT("ERequestType"));
	}
	return Z_Registration_Info_UEnum_ERequestType.OuterSingleton;
}
template<> HPSW_API UEnum* StaticEnum<ERequestType>()
{
	return ERequestType_StaticEnum();
}
struct Z_Construct_UEnum_HPSW_ERequestType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc3\xb6\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "DELETE.DisplayName", "DELETE" },
		{ "DELETE.Name", "ERequestType::DELETE" },
		{ "GET.DisplayName", "GET" },
		{ "GET.Name", "ERequestType::GET" },
		{ "ModuleRelativePath", "Public/HttpTool.h" },
		{ "POST.DisplayName", "POST" },
		{ "POST.Name", "ERequestType::POST" },
		{ "PUT.DisplayName", "PUT" },
		{ "PUT.Name", "ERequestType::PUT" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc3\xb6\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ERequestType::GET", (int64)ERequestType::GET },
		{ "ERequestType::POST", (int64)ERequestType::POST },
		{ "ERequestType::PUT", (int64)ERequestType::PUT },
		{ "ERequestType::DELETE", (int64)ERequestType::DELETE },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_HPSW_ERequestType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_HPSW,
	nullptr,
	"ERequestType",
	"ERequestType",
	Z_Construct_UEnum_HPSW_ERequestType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_HPSW_ERequestType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_HPSW_ERequestType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_HPSW_ERequestType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_HPSW_ERequestType()
{
	if (!Z_Registration_Info_UEnum_ERequestType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ERequestType.InnerSingleton, Z_Construct_UEnum_HPSW_ERequestType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ERequestType.InnerSingleton;
}
// End Enum ERequestType

// Begin Delegate FOnHTTPResponses
struct Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnHTTPResponses_Parms
	{
		FString ResponseContent;
		bool bSuccess;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xce\xaf\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HttpTool.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xce\xaf\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResponseContent_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ResponseContent;
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::NewProp_ResponseContent = { "ResponseContent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnHTTPResponses_Parms, ResponseContent), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResponseContent_MetaData), NewProp_ResponseContent_MetaData) };
void Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_HPSW_eventOnHTTPResponses_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_HPSW_eventOnHTTPResponses_Parms), &Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::NewProp_ResponseContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::NewProp_bSuccess,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnHTTPResponses__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPResponses_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPResponses_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnHTTPResponses_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPResponses, const FString& ResponseContent, bool bSuccess)
{
	struct _Script_HPSW_eventOnHTTPResponses_Parms
	{
		FString ResponseContent;
		bool bSuccess;
	};
	_Script_HPSW_eventOnHTTPResponses_Parms Parms;
	Parms.ResponseContent=ResponseContent;
	Parms.bSuccess=bSuccess ? true : false;
	OnHTTPResponses.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnHTTPResponses

// Begin Delegate FOnHTTPErrors
struct Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnHTTPErrors_Parms
	{
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/HttpTool.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnHTTPErrors_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnHTTPErrors__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPErrors_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::_Script_HPSW_eventOnHTTPErrors_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnHTTPErrors_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPErrors, const FString& ErrorMessage)
{
	struct _Script_HPSW_eventOnHTTPErrors_Parms
	{
		FString ErrorMessage;
	};
	_Script_HPSW_eventOnHTTPErrors_Parms Parms;
	Parms.ErrorMessage=ErrorMessage;
	OnHTTPErrors.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnHTTPErrors

// Begin Delegate FOnStreamTextDelta
struct Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics
{
	struct _Script_HPSW_eventOnStreamTextDelta_Parms
	{
		FString DeltaText;
		bool IsStop;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/HttpTool.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeltaText_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeltaText;
	static void NewProp_IsStop_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_IsStop;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::NewProp_DeltaText = { "DeltaText", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_HPSW_eventOnStreamTextDelta_Parms, DeltaText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeltaText_MetaData), NewProp_DeltaText_MetaData) };
void Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::NewProp_IsStop_SetBit(void* Obj)
{
	((_Script_HPSW_eventOnStreamTextDelta_Parms*)Obj)->IsStop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::NewProp_IsStop = { "IsStop", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_HPSW_eventOnStreamTextDelta_Parms), &Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::NewProp_IsStop_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::NewProp_DeltaText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::NewProp_IsStop,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_HPSW, nullptr, "OnStreamTextDelta__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::_Script_HPSW_eventOnStreamTextDelta_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::_Script_HPSW_eventOnStreamTextDelta_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnStreamTextDelta_DelegateWrapper(const FMulticastScriptDelegate& OnStreamTextDelta, const FString& DeltaText, bool IsStop)
{
	struct _Script_HPSW_eventOnStreamTextDelta_Parms
	{
		FString DeltaText;
		bool IsStop;
	};
	_Script_HPSW_eventOnStreamTextDelta_Parms Parms;
	Parms.DeltaText=DeltaText;
	Parms.IsStop=IsStop ? true : false;
	OnStreamTextDelta.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnStreamTextDelta

// Begin Class UHttpTool Function CastStringMsg
struct Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics
{
	struct HttpTool_eventCastStringMsg_Parms
	{
		FString Msg;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket_Bhnads" },
		{ "ModuleRelativePath", "Public/HttpTool.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Msg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Msg;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::NewProp_Msg = { "Msg", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventCastStringMsg_Parms, Msg), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Msg_MetaData), NewProp_Msg_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventCastStringMsg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::NewProp_Msg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHttpTool, nullptr, "CastStringMsg", nullptr, nullptr, Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::HttpTool_eventCastStringMsg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::HttpTool_eventCastStringMsg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHttpTool_CastStringMsg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHttpTool_CastStringMsg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHttpTool::execCastStringMsg)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Msg);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->CastStringMsg(Z_Param_Msg);
	P_NATIVE_END;
}
// End Class UHttpTool Function CastStringMsg

// Begin Class UHttpTool Function SendHTTPRequest
struct Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics
{
	struct HttpTool_eventSendHTTPRequest_Parms
	{
		ERequestType RequestType;
		FString URL;
		TMap<FString,FString> Headers;
		FString Model;
		FString Role;
		FString UseMessage;
		bool Stream;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "HTTPWebSocket_Bhnads" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// HTTP/HTTPS \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HttpTool.h" },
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
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Model_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Role_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UseMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_RequestType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_RequestType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_URL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Headers_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Headers_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Headers;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Model;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Role;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UseMessage;
	static void NewProp_Stream_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Stream;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_RequestType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_RequestType = { "RequestType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventSendHTTPRequest_Parms, RequestType), Z_Construct_UEnum_HPSW_ERequestType, METADATA_PARAMS(0, nullptr) }; // 4219290757
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_URL = { "URL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventSendHTTPRequest_Parms, URL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_URL_MetaData), NewProp_URL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Headers_ValueProp = { "Headers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Headers_Key_KeyProp = { "Headers_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Headers = { "Headers", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventSendHTTPRequest_Parms, Headers), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Headers_MetaData), NewProp_Headers_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Model = { "Model", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventSendHTTPRequest_Parms, Model), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Model_MetaData), NewProp_Model_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventSendHTTPRequest_Parms, Role), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Role_MetaData), NewProp_Role_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_UseMessage = { "UseMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HttpTool_eventSendHTTPRequest_Parms, UseMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UseMessage_MetaData), NewProp_UseMessage_MetaData) };
void Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Stream_SetBit(void* Obj)
{
	((HttpTool_eventSendHTTPRequest_Parms*)Obj)->Stream = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Stream = { "Stream", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(HttpTool_eventSendHTTPRequest_Parms), &Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Stream_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_RequestType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_RequestType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_URL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Headers_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Headers_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Headers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Model,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_UseMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::NewProp_Stream,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHttpTool, nullptr, "SendHTTPRequest", nullptr, nullptr, Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::HttpTool_eventSendHTTPRequest_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::HttpTool_eventSendHTTPRequest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHttpTool_SendHTTPRequest()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHttpTool_SendHTTPRequest_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHttpTool::execSendHTTPRequest)
{
	P_GET_ENUM(ERequestType,Z_Param_RequestType);
	P_GET_PROPERTY(FStrProperty,Z_Param_URL);
	P_GET_TMAP_REF(FString,FString,Z_Param_Out_Headers);
	P_GET_PROPERTY(FStrProperty,Z_Param_Model);
	P_GET_PROPERTY(FStrProperty,Z_Param_Role);
	P_GET_PROPERTY(FStrProperty,Z_Param_UseMessage);
	P_GET_UBOOL(Z_Param_Stream);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendHTTPRequest(ERequestType(Z_Param_RequestType),Z_Param_URL,Z_Param_Out_Headers,Z_Param_Model,Z_Param_Role,Z_Param_UseMessage,Z_Param_Stream);
	P_NATIVE_END;
}
// End Class UHttpTool Function SendHTTPRequest

// Begin Class UHttpTool
void UHttpTool::StaticRegisterNativesUHttpTool()
{
	UClass* Class = UHttpTool::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CastStringMsg", &UHttpTool::execCastStringMsg },
		{ "SendHTTPRequest", &UHttpTool::execSendHTTPRequest },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UHttpTool);
UClass* Z_Construct_UClass_UHttpTool_NoRegister()
{
	return UHttpTool::StaticClass();
}
struct Z_Construct_UClass_UHttpTool_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *\n */" },
#endif
		{ "IncludePath", "HttpTool.h" },
		{ "ModuleRelativePath", "Public/HttpTool.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnHTTPResponses_MetaData[] = {
		{ "Category", "HTTPWebSocket_Bhnads" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xce\xaf\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HttpTool.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xce\xaf\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnHTTPErrors_MetaData[] = {
		{ "Category", "HTTPWebSocket_Bhnads" },
		{ "ModuleRelativePath", "Public/HttpTool.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnStreamTextDelta_MetaData[] = {
		{ "Category", "HTTPWebSocket_Bhnads" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xca\xbd\xef\xbf\xbd\xc4\xb1\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xce\xaf\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/HttpTool.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xca\xbd\xef\xbf\xbd\xc4\xb1\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xce\xaf\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnHTTPResponses;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnHTTPErrors;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnStreamTextDelta;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UHttpTool_CastStringMsg, "CastStringMsg" }, // 2814982275
		{ &Z_Construct_UFunction_UHttpTool_SendHTTPRequest, "SendHTTPRequest" }, // 1878552620
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UHttpTool>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHttpTool_Statics::NewProp_OnHTTPResponses = { "OnHTTPResponses", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHttpTool, OnHTTPResponses), Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnHTTPResponses_MetaData), NewProp_OnHTTPResponses_MetaData) }; // 4251921331
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHttpTool_Statics::NewProp_OnHTTPErrors = { "OnHTTPErrors", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHttpTool, OnHTTPErrors), Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnHTTPErrors_MetaData), NewProp_OnHTTPErrors_MetaData) }; // 3691377722
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UHttpTool_Statics::NewProp_OnStreamTextDelta = { "OnStreamTextDelta", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHttpTool, OnStreamTextDelta), Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnStreamTextDelta_MetaData), NewProp_OnStreamTextDelta_MetaData) }; // 3795124985
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UHttpTool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHttpTool_Statics::NewProp_OnHTTPResponses,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHttpTool_Statics::NewProp_OnHTTPErrors,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHttpTool_Statics::NewProp_OnStreamTextDelta,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHttpTool_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UHttpTool_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_HPSW,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHttpTool_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UHttpTool_Statics::ClassParams = {
	&UHttpTool::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UHttpTool_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UHttpTool_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UHttpTool_Statics::Class_MetaDataParams), Z_Construct_UClass_UHttpTool_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UHttpTool()
{
	if (!Z_Registration_Info_UClass_UHttpTool.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UHttpTool.OuterSingleton, Z_Construct_UClass_UHttpTool_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UHttpTool.OuterSingleton;
}
template<> HPSW_API UClass* StaticClass<UHttpTool>()
{
	return UHttpTool::StaticClass();
}
UHttpTool::UHttpTool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UHttpTool);
UHttpTool::~UHttpTool() {}
// End Class UHttpTool

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ERequestType_StaticEnum, TEXT("ERequestType"), &Z_Registration_Info_UEnum_ERequestType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4219290757U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UHttpTool, UHttpTool::StaticClass, TEXT("UHttpTool"), &Z_Registration_Info_UClass_UHttpTool, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UHttpTool), 538340791U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_1141708341(TEXT("/Script/HPSW"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
