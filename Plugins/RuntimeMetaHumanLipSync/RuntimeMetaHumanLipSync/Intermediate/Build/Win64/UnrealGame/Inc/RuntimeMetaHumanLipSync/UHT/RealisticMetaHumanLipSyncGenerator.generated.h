// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RealisticMetaHumanLipSyncGenerator.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
 
class URealisticMetaHumanLipSyncGenerator;
struct FRealisticMetaHumanLipSyncConfig;
#ifdef RUNTIMEMETAHUMANLIPSYNC_RealisticMetaHumanLipSyncGenerator_generated_h
#error "RealisticMetaHumanLipSyncGenerator.generated.h already included, missing '#pragma once' in RealisticMetaHumanLipSyncGenerator.h"
#endif
#define RUNTIMEMETAHUMANLIPSYNC_RealisticMetaHumanLipSyncGenerator_generated_h

#define FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_41_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRealisticMetaHumanLipSyncConfig_Statics; \
	RUNTIMEMETAHUMANLIPSYNC_API static class UScriptStruct* StaticStruct();


template<> RUNTIMEMETAHUMANLIPSYNC_API UScriptStruct* StaticStruct<struct FRealisticMetaHumanLipSyncConfig>();

#define FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_79_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetControlNames); \
	DECLARE_FUNCTION(execGetControlValues); \
	DECLARE_FUNCTION(execProcessAudioData); \
	DECLARE_FUNCTION(execCreateRealisticMetaHumanLipSyncGenerator);


#define FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_79_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURealisticMetaHumanLipSyncGenerator(); \
	friend struct Z_Construct_UClass_URealisticMetaHumanLipSyncGenerator_Statics; \
public: \
	DECLARE_CLASS(URealisticMetaHumanLipSyncGenerator, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RuntimeMetaHumanLipSync"), NO_API) \
	DECLARE_SERIALIZER(URealisticMetaHumanLipSyncGenerator)


#define FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_79_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	URealisticMetaHumanLipSyncGenerator(URealisticMetaHumanLipSyncGenerator&&); \
	URealisticMetaHumanLipSyncGenerator(const URealisticMetaHumanLipSyncGenerator&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URealisticMetaHumanLipSyncGenerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URealisticMetaHumanLipSyncGenerator); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(URealisticMetaHumanLipSyncGenerator)


#define FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_76_PROLOG
#define FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_79_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_79_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_79_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h_79_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RUNTIMEMETAHUMANLIPSYNC_API UClass* StaticClass<class URealisticMetaHumanLipSyncGenerator>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_barco_icc_ai_digital_human_icc_ai_digital_Plugins_RuntimeMetaHumanLipSync_Source_RuntimeMetaHumanLipSync_Public_RealisticMetaHumanLipSyncGenerator_h


#define FOREACH_ENUM_EREALISTICMETAHUMANLIPSYNCMODELTYPE(op) \
	op(ERealisticMetaHumanLipSyncModelType::Original) \
	op(ERealisticMetaHumanLipSyncModelType::SemiOptimized) \
	op(ERealisticMetaHumanLipSyncModelType::HighlyOptimized) 

enum class ERealisticMetaHumanLipSyncModelType : uint8;
template<> struct TIsUEnumClass<ERealisticMetaHumanLipSyncModelType> { enum { Value = true }; };
template<> RUNTIMEMETAHUMANLIPSYNC_API UEnum* StaticEnum<ERealisticMetaHumanLipSyncModelType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
