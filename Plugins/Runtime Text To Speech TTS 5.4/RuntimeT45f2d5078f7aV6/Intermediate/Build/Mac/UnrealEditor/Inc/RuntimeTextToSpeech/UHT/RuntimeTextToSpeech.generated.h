// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RuntimeTextToSpeech.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class URuntimeTextToSpeech;
class URuntimeTTSModel;
#ifdef RUNTIMETEXTTOSPEECH_RuntimeTextToSpeech_generated_h
#error "RuntimeTextToSpeech.generated.h already included, missing '#pragma once' in RuntimeTextToSpeech.h"
#endif
#define RUNTIMETEXTTOSPEECH_RuntimeTextToSpeech_generated_h

#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_15_DELEGATE \
RUNTIMETEXTTOSPEECH_API void FOnTTSResultDelegate_DelegateWrapper(const FScriptDelegate& OnTTSResultDelegate, URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, TArray<uint8> const& AudioData, int32 SampleRate, int32 NumOfChannels);


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_20_DELEGATE \
RUNTIMETEXTTOSPEECH_API void FOnTTSStreamingChunkDelegate_DelegateWrapper(const FScriptDelegate& OnTTSStreamingChunkDelegate, URuntimeTextToSpeech* TextToSpeechInstance, TArray<uint8> const& ChunkAudioData, int32 SampleRate, int32 NumOfChannels, bool bIsFinalChunk);


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_25_DELEGATE \
RUNTIMETEXTTOSPEECH_API void FOnTTSStreamingCompleteDelegate_DelegateWrapper(const FScriptDelegate& OnTTSStreamingCompleteDelegate, URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, const FString& ErrorMessage);


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_104_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execWasCancelled); \
	DECLARE_FUNCTION(execCancelSpeechSynthesis); \
	DECLARE_FUNCTION(execStreamingTextToSpeechByName); \
	DECLARE_FUNCTION(execStreamingTextToSpeechByObject); \
	DECLARE_FUNCTION(execTextToSpeechByName); \
	DECLARE_FUNCTION(execTextToSpeechByObject); \
	DECLARE_FUNCTION(execCreateRuntimeTextToSpeech);


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_104_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURuntimeTextToSpeech(); \
	friend struct Z_Construct_UClass_URuntimeTextToSpeech_Statics; \
public: \
	DECLARE_CLASS(URuntimeTextToSpeech, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RuntimeTextToSpeech"), NO_API) \
	DECLARE_SERIALIZER(URuntimeTextToSpeech)


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_104_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URuntimeTextToSpeech(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	URuntimeTextToSpeech(URuntimeTextToSpeech&&); \
	URuntimeTextToSpeech(const URuntimeTextToSpeech&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URuntimeTextToSpeech); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URuntimeTextToSpeech); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URuntimeTextToSpeech) \
	NO_API virtual ~URuntimeTextToSpeech();


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_101_PROLOG
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_104_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_104_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_104_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_104_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RUNTIMETEXTTOSPEECH_API UClass* StaticClass<class URuntimeTextToSpeech>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
