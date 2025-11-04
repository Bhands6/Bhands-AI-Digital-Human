// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "HttpTool.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
 
enum class ERequestType : uint8;
#ifdef HPSW_HttpTool_generated_h
#error "HttpTool.generated.h already included, missing '#pragma once' in HttpTool.h"
#endif
#define HPSW_HttpTool_generated_h

#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_42_DELEGATE \
HPSW_API void FOnHTTPResponses_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPResponses, const FString& ResponseContent, bool bSuccess);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_43_DELEGATE \
HPSW_API void FOnHTTPErrors_DelegateWrapper(const FMulticastScriptDelegate& OnHTTPErrors, const FString& ErrorMessage);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_44_DELEGATE \
HPSW_API void FOnStreamTextDelta_DelegateWrapper(const FMulticastScriptDelegate& OnStreamTextDelta, const FString& DeltaText, bool IsStop);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_53_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCastStringMsg); \
	DECLARE_FUNCTION(execSendHTTPRequest);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_53_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUHttpTool(); \
	friend struct Z_Construct_UClass_UHttpTool_Statics; \
public: \
	DECLARE_CLASS(UHttpTool, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/HPSW"), NO_API) \
	DECLARE_SERIALIZER(UHttpTool)


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_53_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UHttpTool(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UHttpTool(UHttpTool&&); \
	UHttpTool(const UHttpTool&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UHttpTool); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UHttpTool); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UHttpTool) \
	NO_API virtual ~UHttpTool();


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_50_PROLOG
#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_53_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_53_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_53_INCLASS_NO_PURE_DECLS \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h_53_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HPSW_API UClass* StaticClass<class UHttpTool>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HttpTool_h


#define FOREACH_ENUM_EREQUESTTYPE(op) \
	op(ERequestType::GET) \
	op(ERequestType::POST) \
	op(ERequestType::PUT) \
	op(ERequestType::DELETE) 

enum class ERequestType : uint8;
template<> struct TIsUEnumClass<ERequestType> { enum { Value = true }; };
template<> HPSW_API UEnum* StaticEnum<ERequestType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
