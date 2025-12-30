// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RuntimeTTSLibrary.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class URuntimeTTSModel;
struct FTTSVoiceMetadata;
#ifdef RUNTIMETEXTTOSPEECH_RuntimeTTSLibrary_generated_h
#error "RuntimeTTSLibrary.generated.h already included, missing '#pragma once' in RuntimeTTSLibrary.h"
#endif
#define RUNTIMETEXTTOSPEECH_RuntimeTTSLibrary_generated_h

#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetVoiceModelNameFromMetadata); \
	DECLARE_FUNCTION(execGetSpeakerCountFromModelName); \
	DECLARE_FUNCTION(execGetSpeakerCountFromVoiceModel); \
	DECLARE_FUNCTION(execGetVoiceMetadataFromName); \
	DECLARE_FUNCTION(execGetVoiceMetadataFromModel); \
	DECLARE_FUNCTION(execGetVoiceModelFromName); \
	DECLARE_FUNCTION(execGetDownloadedVoiceModelNames);


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURuntimeTTSLibrary(); \
	friend struct Z_Construct_UClass_URuntimeTTSLibrary_Statics; \
public: \
	DECLARE_CLASS(URuntimeTTSLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RuntimeTextToSpeech"), NO_API) \
	DECLARE_SERIALIZER(URuntimeTTSLibrary)


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URuntimeTTSLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	URuntimeTTSLibrary(URuntimeTTSLibrary&&); \
	URuntimeTTSLibrary(const URuntimeTTSLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URuntimeTTSLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URuntimeTTSLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URuntimeTTSLibrary) \
	NO_API virtual ~URuntimeTTSLibrary();


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_13_PROLOG
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_16_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RUNTIMETEXTTOSPEECH_API UClass* StaticClass<class URuntimeTTSLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_RuntimeTextToSpeech_Source_RuntimeTextToSpeech_Public_RuntimeTTSLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
