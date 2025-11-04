// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHPSW_init() {}
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature();
	HPSW_API UFunction* Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_HPSW;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_HPSW()
	{
		if (!Z_Registration_Info_UPackage__Script_HPSW.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnHTTPError__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnHTTPErrors__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnHTTPResponse__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnHTTPResponses__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnStreamTextDelta__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnWebSocketClosed__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnWebSocketConnected__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnWebSocketError__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_HPSW_OnWebSocketMessage__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/HPSW",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x63F6B53A,
				0xDFA71CED,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_HPSW.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_HPSW.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_HPSW(Z_Construct_UPackage__Script_HPSW, TEXT("/Script/HPSW"), Z_Registration_Info_UPackage__Script_HPSW, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x63F6B53A, 0xDFA71CED));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
