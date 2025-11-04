// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "HTTPWebSocketManager.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
 
enum class ERequestTypes : uint8;
#ifdef HPSW_HTTPWebSocketManager_generated_h
#error "HTTPWebSocketManager.generated.h already included, missing '#pragma once' in HTTPWebSocketManager.h"
#endif
#define HPSW_HTTPWebSocketManager_generated_h

#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_36_DELEGATE \
HPSW_API void FOnHTTPResponse_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPResponse, int32 RequestId, int32 ResponseCode, const FString& ResponseContent);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_37_DELEGATE \
HPSW_API void FOnHTTPError_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPError, int32 RequestId, const FString& ErrorMessage);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_38_DELEGATE \
HPSW_API void FOnWebSocketConnected_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketConnected, int32 ConnectionId, const FString& Message);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_39_DELEGATE \
HPSW_API void FOnWebSocketMessage_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketMessage, int32 ConnectionId, const FString& Message);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_40_DELEGATE \
HPSW_API void FOnWebSocketError_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketError, int32 ConnectionId, const FString& ErrorType, const FString& ErrorMessage);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_41_DELEGATE \
HPSW_API void FOnWebSocketClosed_DelegateWrapper(const FMulticastScriptDelegate& OnWebSocketClosed, int32 ConnectionId, int32 StatusCode);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execIsWebSocketConnected); \
	DECLARE_FUNCTION(execCancelHTTPRequest); \
	DECLARE_FUNCTION(execCloseWebSocketConnection); \
	DECLARE_FUNCTION(execSendWebSocketMessage); \
	DECLARE_FUNCTION(execCreateWebSocketConnection); \
	DECLARE_FUNCTION(execSendHTTPRequest);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_48_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUHTTPWebSocketManager(); \
	friend struct Z_Construct_UClass_UHTTPWebSocketManager_Statics; \
public: \
	DECLARE_CLASS(UHTTPWebSocketManager, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/HPSW"), NO_API) \
	DECLARE_SERIALIZER(UHTTPWebSocketManager)


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_48_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UHTTPWebSocketManager(UHTTPWebSocketManager&&); \
	UHTTPWebSocketManager(const UHTTPWebSocketManager&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UHTTPWebSocketManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UHTTPWebSocketManager); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UHTTPWebSocketManager) \
	NO_API virtual ~UHTTPWebSocketManager();


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_45_PROLOG
#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_48_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_48_INCLASS_NO_PURE_DECLS \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h_48_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HPSW_API UClass* StaticClass<class UHTTPWebSocketManager>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketManager_h


#define FOREACH_ENUM_EREQUESTTYPES(op) \
	op(ERequestTypes::GET) \
	op(ERequestTypes::POST) \
	op(ERequestTypes::PUT) \
	op(ERequestTypes::DELETE) 

enum class ERequestTypes : uint8;
template<> struct TIsUEnumClass<ERequestTypes> { enum { Value = true }; };
template<> HPSW_API UEnum* StaticEnum<ERequestTypes>();

#define FOREACH_ENUM_EPROTOCOLTYPE(op) \
	op(EProtocolType::HTTP) \
	op(EProtocolType::HTTPS) \
	op(EProtocolType::WS) \
	op(EProtocolType::WSS) 

enum class EProtocolType : uint8;
template<> struct TIsUEnumClass<EProtocolType> { enum { Value = true }; };
template<> HPSW_API UEnum* StaticEnum<EProtocolType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
