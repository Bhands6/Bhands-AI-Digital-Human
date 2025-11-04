// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "HTTPWebSocketBPLibrary.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
 
class UHttpTool;
class UHTTPWebSocketManager;
class UObject;
#ifdef HPSW_HTTPWebSocketBPLibrary_generated_h
#error "HTTPWebSocketBPLibrary.generated.h already included, missing '#pragma once' in HTTPWebSocketBPLibrary.h"
#endif
#define HPSW_HTTPWebSocketBPLibrary_generated_h

#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateStandardHeaders); \
	DECLARE_FUNCTION(execParseJsonString); \
	DECLARE_FUNCTION(execCreateJsonString); \
	DECLARE_FUNCTION(execCreateHttpworkManager); \
	DECLARE_FUNCTION(execCreateNetworkManager);


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_27_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUHTTPWebSocketBPLibrary(); \
	friend struct Z_Construct_UClass_UHTTPWebSocketBPLibrary_Statics; \
public: \
	DECLARE_CLASS(UHTTPWebSocketBPLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/HPSW"), NO_API) \
	DECLARE_SERIALIZER(UHTTPWebSocketBPLibrary)


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_27_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UHTTPWebSocketBPLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UHTTPWebSocketBPLibrary(UHTTPWebSocketBPLibrary&&); \
	UHTTPWebSocketBPLibrary(const UHTTPWebSocketBPLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UHTTPWebSocketBPLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UHTTPWebSocketBPLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UHTTPWebSocketBPLibrary) \
	NO_API virtual ~UHTTPWebSocketBPLibrary();


#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_24_PROLOG
#define FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_27_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_27_INCLASS_NO_PURE_DECLS \
	FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h_27_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HPSW_API UClass* StaticClass<class UHTTPWebSocketBPLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Bhands_DeepSeek_Plugins_HPSW_Source_HPSW_Public_HTTPWebSocketBPLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
