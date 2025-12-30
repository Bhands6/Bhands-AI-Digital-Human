// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTextToSpeech_init() {}
	RUNTIMETEXTTOSPEECH_API UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature();
	RUNTIMETEXTTOSPEECH_API UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature();
	RUNTIMETEXTTOSPEECH_API UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_RuntimeTextToSpeech;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeech()
	{
		if (!Z_Registration_Info_UPackage__Script_RuntimeTextToSpeech.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/RuntimeTextToSpeech",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x60469F26,
				0x1338A3C4,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_RuntimeTextToSpeech.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_RuntimeTextToSpeech.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_RuntimeTextToSpeech(Z_Construct_UPackage__Script_RuntimeTextToSpeech, TEXT("/Script/RuntimeTextToSpeech"), Z_Registration_Info_UPackage__Script_RuntimeTextToSpeech, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x60469F26, 0x1338A3C4));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
