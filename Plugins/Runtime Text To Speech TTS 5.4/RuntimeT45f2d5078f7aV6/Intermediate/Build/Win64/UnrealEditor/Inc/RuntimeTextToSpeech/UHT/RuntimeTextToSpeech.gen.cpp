// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RuntimeTextToSpeech/Public/RuntimeTextToSpeech.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRuntimeTextToSpeech() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTextToSpeech();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTextToSpeech_NoRegister();
RUNTIMETEXTTOSPEECH_API UClass* Z_Construct_UClass_URuntimeTTSModel_NoRegister();
RUNTIMETEXTTOSPEECH_API UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature();
RUNTIMETEXTTOSPEECH_API UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature();
RUNTIMETEXTTOSPEECH_API UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_RuntimeTextToSpeech();
// End Cross Module References

// Begin Delegate FOnTTSResultDelegate
struct Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics
{
	struct _Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms
	{
		URuntimeTextToSpeech* TextToSpeechInstance;
		bool bSuccess;
		TArray<uint8> AudioData;
		int32 SampleRate;
		int32 NumOfChannels;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioData_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TextToSpeechInstance;
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FBytePropertyParams NewProp_AudioData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AudioData;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SampleRate;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumOfChannels;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_TextToSpeechInstance = { "TextToSpeechInstance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms, TextToSpeechInstance), Z_Construct_UClass_URuntimeTextToSpeech_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms), &Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_AudioData_Inner = { "AudioData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_AudioData = { "AudioData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms, AudioData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioData_MetaData), NewProp_AudioData_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_SampleRate = { "SampleRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms, SampleRate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_NumOfChannels = { "NumOfChannels", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms, NumOfChannels), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_TextToSpeechInstance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_AudioData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_AudioData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_SampleRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::NewProp_NumOfChannels,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech, nullptr, "OnTTSResultDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTTSResultDelegate_DelegateWrapper(const FScriptDelegate& OnTTSResultDelegate, URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, TArray<uint8> const& AudioData, int32 SampleRate, int32 NumOfChannels)
{
	struct _Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms
	{
		URuntimeTextToSpeech* TextToSpeechInstance;
		bool bSuccess;
		TArray<uint8> AudioData;
		int32 SampleRate;
		int32 NumOfChannels;
	};
	_Script_RuntimeTextToSpeech_eventOnTTSResultDelegate_Parms Parms;
	Parms.TextToSpeechInstance=TextToSpeechInstance;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.AudioData=AudioData;
	Parms.SampleRate=SampleRate;
	Parms.NumOfChannels=NumOfChannels;
	OnTTSResultDelegate.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnTTSResultDelegate

// Begin Delegate FOnTTSStreamingChunkDelegate
struct Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics
{
	struct _Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms
	{
		URuntimeTextToSpeech* TextToSpeechInstance;
		TArray<uint8> ChunkAudioData;
		int32 SampleRate;
		int32 NumOfChannels;
		bool bIsFinalChunk;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Delegates for streaming TTS\n" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Delegates for streaming TTS" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChunkAudioData_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TextToSpeechInstance;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ChunkAudioData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ChunkAudioData;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SampleRate;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumOfChannels;
	static void NewProp_bIsFinalChunk_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsFinalChunk;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_TextToSpeechInstance = { "TextToSpeechInstance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms, TextToSpeechInstance), Z_Construct_UClass_URuntimeTextToSpeech_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_ChunkAudioData_Inner = { "ChunkAudioData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_ChunkAudioData = { "ChunkAudioData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms, ChunkAudioData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChunkAudioData_MetaData), NewProp_ChunkAudioData_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_SampleRate = { "SampleRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms, SampleRate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_NumOfChannels = { "NumOfChannels", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms, NumOfChannels), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_bIsFinalChunk_SetBit(void* Obj)
{
	((_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms*)Obj)->bIsFinalChunk = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_bIsFinalChunk = { "bIsFinalChunk", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms), &Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_bIsFinalChunk_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_TextToSpeechInstance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_ChunkAudioData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_ChunkAudioData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_SampleRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_NumOfChannels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::NewProp_bIsFinalChunk,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech, nullptr, "OnTTSStreamingChunkDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTTSStreamingChunkDelegate_DelegateWrapper(const FScriptDelegate& OnTTSStreamingChunkDelegate, URuntimeTextToSpeech* TextToSpeechInstance, TArray<uint8> const& ChunkAudioData, int32 SampleRate, int32 NumOfChannels, bool bIsFinalChunk)
{
	struct _Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms
	{
		URuntimeTextToSpeech* TextToSpeechInstance;
		TArray<uint8> ChunkAudioData;
		int32 SampleRate;
		int32 NumOfChannels;
		bool bIsFinalChunk;
	};
	_Script_RuntimeTextToSpeech_eventOnTTSStreamingChunkDelegate_Parms Parms;
	Parms.TextToSpeechInstance=TextToSpeechInstance;
	Parms.ChunkAudioData=ChunkAudioData;
	Parms.SampleRate=SampleRate;
	Parms.NumOfChannels=NumOfChannels;
	Parms.bIsFinalChunk=bIsFinalChunk ? true : false;
	OnTTSStreamingChunkDelegate.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnTTSStreamingChunkDelegate

// Begin Delegate FOnTTSStreamingCompleteDelegate
struct Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics
{
	struct _Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms
	{
		URuntimeTextToSpeech* TextToSpeechInstance;
		bool bSuccess;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Delegates for streaming TTS completion\n" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Delegates for streaming TTS completion" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TextToSpeechInstance;
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_TextToSpeechInstance = { "TextToSpeechInstance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms, TextToSpeechInstance), Z_Construct_UClass_URuntimeTextToSpeech_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms), &Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_TextToSpeechInstance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech, nullptr, "OnTTSStreamingCompleteDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::_Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::_Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTTSStreamingCompleteDelegate_DelegateWrapper(const FScriptDelegate& OnTTSStreamingCompleteDelegate, URuntimeTextToSpeech* TextToSpeechInstance, bool bSuccess, const FString& ErrorMessage)
{
	struct _Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms
	{
		URuntimeTextToSpeech* TextToSpeechInstance;
		bool bSuccess;
		FString ErrorMessage;
	};
	_Script_RuntimeTextToSpeech_eventOnTTSStreamingCompleteDelegate_Parms Parms;
	Parms.TextToSpeechInstance=TextToSpeechInstance;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.ErrorMessage=ErrorMessage;
	OnTTSStreamingCompleteDelegate.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnTTSStreamingCompleteDelegate

// Begin Class URuntimeTextToSpeech Function CancelSpeechSynthesis
struct Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics
{
	struct RuntimeTextToSpeech_eventCancelSpeechSynthesis_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Cancels any ongoing text-to-speech synthesis\n\x09 * @return True if there was an ongoing synthesis to cancel\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Cancels any ongoing text-to-speech synthesis\n@return True if there was an ongoing synthesis to cancel" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTextToSpeech_eventCancelSpeechSynthesis_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTextToSpeech_eventCancelSpeechSynthesis_Parms), &Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTextToSpeech, nullptr, "CancelSpeechSynthesis", nullptr, nullptr, Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::RuntimeTextToSpeech_eventCancelSpeechSynthesis_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::RuntimeTextToSpeech_eventCancelSpeechSynthesis_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTextToSpeech::execCancelSpeechSynthesis)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CancelSpeechSynthesis();
	P_NATIVE_END;
}
// End Class URuntimeTextToSpeech Function CancelSpeechSynthesis

// Begin Class URuntimeTextToSpeech Function CreateRuntimeTextToSpeech
struct Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics
{
	struct RuntimeTextToSpeech_eventCreateRuntimeTextToSpeech_Parms
	{
		URuntimeTextToSpeech* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Instantiate a RuntimeTextToSpeech object\n\x09 *\n\x09 * @return The RuntimeTextToSpeech object. Call TextToSpeechByObject or TextToSpeechByName to synthesize speech\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Instantiate a RuntimeTextToSpeech object\n\n@return The RuntimeTextToSpeech object. Call TextToSpeechByObject or TextToSpeechByName to synthesize speech" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventCreateRuntimeTextToSpeech_Parms, ReturnValue), Z_Construct_UClass_URuntimeTextToSpeech_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTextToSpeech, nullptr, "CreateRuntimeTextToSpeech", nullptr, nullptr, Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::RuntimeTextToSpeech_eventCreateRuntimeTextToSpeech_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::RuntimeTextToSpeech_eventCreateRuntimeTextToSpeech_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTextToSpeech::execCreateRuntimeTextToSpeech)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(URuntimeTextToSpeech**)Z_Param__Result=URuntimeTextToSpeech::CreateRuntimeTextToSpeech();
	P_NATIVE_END;
}
// End Class URuntimeTextToSpeech Function CreateRuntimeTextToSpeech

// Begin Class URuntimeTextToSpeech Function StreamingTextToSpeechByName
struct Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics
{
	struct RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms
	{
		FName VoiceModelName;
		int32 SpeakerId;
		FString TextToSpeak;
		FScriptDelegate OnSpeechChunk;
		FScriptDelegate OnSpeechComplete;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Synthesize streaming speech using a voice model name\n\x09 * @param VoiceModelName The voice model name to use for the conversion\n\x09 * @param SpeakerId The speaker ID to use for the conversion\n\x09 * @param TextToSpeak The text to convert to speech\n\x09 * @param OnSpeechChunk The delegate to call for each chunk of audio data\n\x09 * @param OnSpeechComplete The delegate to call when the conversion is complete\n\x09 */" },
#endif
		{ "DisplayName", "Streaming Text To Speech (By Name)" },
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Synthesize streaming speech using a voice model name\n@param VoiceModelName The voice model name to use for the conversion\n@param SpeakerId The speaker ID to use for the conversion\n@param TextToSpeak The text to convert to speech\n@param OnSpeechChunk The delegate to call for each chunk of audio data\n@param OnSpeechComplete The delegate to call when the conversion is complete" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModelName_MetaData[] = {
		{ "GetOptions", "RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeakerId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextToSpeak_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSpeechChunk_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSpeechComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_VoiceModelName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpeakerId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextToSpeak;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnSpeechChunk;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnSpeechComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_VoiceModelName = { "VoiceModelName", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms, VoiceModelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModelName_MetaData), NewProp_VoiceModelName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_SpeakerId = { "SpeakerId", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms, SpeakerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeakerId_MetaData), NewProp_SpeakerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_TextToSpeak = { "TextToSpeak", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms, TextToSpeak), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextToSpeak_MetaData), NewProp_TextToSpeak_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_OnSpeechChunk = { "OnSpeechChunk", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms, OnSpeechChunk), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSpeechChunk_MetaData), NewProp_OnSpeechChunk_MetaData) }; // 450725877
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_OnSpeechComplete = { "OnSpeechComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms, OnSpeechComplete), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSpeechComplete_MetaData), NewProp_OnSpeechComplete_MetaData) }; // 1903288213
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_VoiceModelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_SpeakerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_TextToSpeak,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_OnSpeechChunk,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::NewProp_OnSpeechComplete,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTextToSpeech, nullptr, "StreamingTextToSpeechByName", nullptr, nullptr, Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::RuntimeTextToSpeech_eventStreamingTextToSpeechByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTextToSpeech::execStreamingTextToSpeechByName)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_VoiceModelName);
	P_GET_PROPERTY(FIntProperty,Z_Param_SpeakerId);
	P_GET_PROPERTY(FStrProperty,Z_Param_TextToSpeak);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnSpeechChunk);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnSpeechComplete);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StreamingTextToSpeechByName(Z_Param_VoiceModelName,Z_Param_SpeakerId,Z_Param_TextToSpeak,FOnTTSStreamingChunkDelegate(Z_Param_Out_OnSpeechChunk),FOnTTSStreamingCompleteDelegate(Z_Param_Out_OnSpeechComplete));
	P_NATIVE_END;
}
// End Class URuntimeTextToSpeech Function StreamingTextToSpeechByName

// Begin Class URuntimeTextToSpeech Function StreamingTextToSpeechByObject
struct Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics
{
	struct RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms
	{
		TSoftObjectPtr<URuntimeTTSModel> VoiceModel;
		int32 SpeakerId;
		FString TextToSpeak;
		FScriptDelegate OnSpeechChunk;
		FScriptDelegate OnSpeechComplete;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Synthesize streaming speech using a voice model object\n\x09 * @param VoiceModel The voice model to use for the conversion\n\x09 * @param SpeakerId The speaker ID to use for the conversion\n\x09 * @param TextToSpeak The text to convert to speech\n\x09 * @param OnSpeechChunk The delegate to call for each chunk of audio data\n\x09 * @param OnSpeechComplete The delegate to call when the conversion is complete\n\x09 */" },
#endif
		{ "DisplayName", "Streaming Text To Speech (By Object)" },
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Synthesize streaming speech using a voice model object\n@param VoiceModel The voice model to use for the conversion\n@param SpeakerId The speaker ID to use for the conversion\n@param TextToSpeak The text to convert to speech\n@param OnSpeechChunk The delegate to call for each chunk of audio data\n@param OnSpeechComplete The delegate to call when the conversion is complete" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModel_MetaData[] = {
		{ "AllowAbstract", "false" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeakerId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextToSpeak_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSpeechChunk_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSpeechComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_VoiceModel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpeakerId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextToSpeak;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnSpeechChunk;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnSpeechComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_VoiceModel = { "VoiceModel", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms, VoiceModel), Z_Construct_UClass_URuntimeTTSModel_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModel_MetaData), NewProp_VoiceModel_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_SpeakerId = { "SpeakerId", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms, SpeakerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeakerId_MetaData), NewProp_SpeakerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_TextToSpeak = { "TextToSpeak", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms, TextToSpeak), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextToSpeak_MetaData), NewProp_TextToSpeak_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_OnSpeechChunk = { "OnSpeechChunk", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms, OnSpeechChunk), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingChunkDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSpeechChunk_MetaData), NewProp_OnSpeechChunk_MetaData) }; // 450725877
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_OnSpeechComplete = { "OnSpeechComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms, OnSpeechComplete), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSStreamingCompleteDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSpeechComplete_MetaData), NewProp_OnSpeechComplete_MetaData) }; // 1903288213
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_VoiceModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_SpeakerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_TextToSpeak,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_OnSpeechChunk,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::NewProp_OnSpeechComplete,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTextToSpeech, nullptr, "StreamingTextToSpeechByObject", nullptr, nullptr, Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::RuntimeTextToSpeech_eventStreamingTextToSpeechByObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTextToSpeech::execStreamingTextToSpeechByObject)
{
	P_GET_SOFTOBJECT(TSoftObjectPtr<URuntimeTTSModel>,Z_Param_VoiceModel);
	P_GET_PROPERTY(FIntProperty,Z_Param_SpeakerId);
	P_GET_PROPERTY(FStrProperty,Z_Param_TextToSpeak);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnSpeechChunk);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnSpeechComplete);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StreamingTextToSpeechByObject(Z_Param_VoiceModel,Z_Param_SpeakerId,Z_Param_TextToSpeak,FOnTTSStreamingChunkDelegate(Z_Param_Out_OnSpeechChunk),FOnTTSStreamingCompleteDelegate(Z_Param_Out_OnSpeechComplete));
	P_NATIVE_END;
}
// End Class URuntimeTextToSpeech Function StreamingTextToSpeechByObject

// Begin Class URuntimeTextToSpeech Function TextToSpeechByName
struct Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics
{
	struct RuntimeTextToSpeech_eventTextToSpeechByName_Parms
	{
		FName VoiceModelName;
		int32 SpeakerId;
		FString TextToSpeak;
		FScriptDelegate OnSpeechResult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Synthesize speech using a voice model name (Recommended for UE 5.4 and later. For UE 5.3 and earlier, use TextToSpeechByObject)\n\x09 * @param VoiceModelName The voice model name to use for the conversion\n\x09 * @param SpeakerId The speaker ID to use for the conversion\n\x09 * @param TextToSpeak The text to convert to speech\n\x09 * @param OnSpeechResult The delegate to call when the conversion is complete\n\x09 */" },
#endif
		{ "DisplayName", "Text To Speech (By Name)" },
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Synthesize speech using a voice model name (Recommended for UE 5.4 and later. For UE 5.3 and earlier, use TextToSpeechByObject)\n@param VoiceModelName The voice model name to use for the conversion\n@param SpeakerId The speaker ID to use for the conversion\n@param TextToSpeak The text to convert to speech\n@param OnSpeechResult The delegate to call when the conversion is complete" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModelName_MetaData[] = {
		{ "GetOptions", "RuntimeTextToSpeech.RuntimeTTSLibrary.GetDownloadedVoiceModelNames" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeakerId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextToSpeak_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSpeechResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_VoiceModelName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpeakerId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextToSpeak;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnSpeechResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_VoiceModelName = { "VoiceModelName", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByName_Parms, VoiceModelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModelName_MetaData), NewProp_VoiceModelName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_SpeakerId = { "SpeakerId", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByName_Parms, SpeakerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeakerId_MetaData), NewProp_SpeakerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_TextToSpeak = { "TextToSpeak", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByName_Parms, TextToSpeak), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextToSpeak_MetaData), NewProp_TextToSpeak_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_OnSpeechResult = { "OnSpeechResult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByName_Parms, OnSpeechResult), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSpeechResult_MetaData), NewProp_OnSpeechResult_MetaData) }; // 4217257739
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_VoiceModelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_SpeakerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_TextToSpeak,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::NewProp_OnSpeechResult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTextToSpeech, nullptr, "TextToSpeechByName", nullptr, nullptr, Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::RuntimeTextToSpeech_eventTextToSpeechByName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::RuntimeTextToSpeech_eventTextToSpeechByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTextToSpeech::execTextToSpeechByName)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_VoiceModelName);
	P_GET_PROPERTY(FIntProperty,Z_Param_SpeakerId);
	P_GET_PROPERTY(FStrProperty,Z_Param_TextToSpeak);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnSpeechResult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TextToSpeechByName(Z_Param_VoiceModelName,Z_Param_SpeakerId,Z_Param_TextToSpeak,FOnTTSResultDelegate(Z_Param_Out_OnSpeechResult));
	P_NATIVE_END;
}
// End Class URuntimeTextToSpeech Function TextToSpeechByName

// Begin Class URuntimeTextToSpeech Function TextToSpeechByObject
struct Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics
{
	struct RuntimeTextToSpeech_eventTextToSpeechByObject_Parms
	{
		TSoftObjectPtr<URuntimeTTSModel> VoiceModel;
		int32 SpeakerId;
		FString TextToSpeak;
		FScriptDelegate OnSpeechResult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Synthesize speech using a voice model object (Recommended for UE 5.3 and earlier. For UE 5.4 and later, use TextToSpeechByName)\n\x09 * @param VoiceModel The voice model to use for the conversion\n\x09 * @param SpeakerId The speaker ID to use for the conversion\n\x09 * @param TextToSpeak The text to convert to speech\n\x09 * @param OnSpeechResult The delegate to call when the conversion is complete\n\x09 * @note In Blueprints, if downloaded models are not visible, open the dropdown for \"Voice Model\", click the settings (gear icon), and enable both \"Show Plugin Content\" and \"Show Engine Content\"\n\x09 */" },
#endif
		{ "DisplayName", "Text To Speech (By Object)" },
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Synthesize speech using a voice model object (Recommended for UE 5.3 and earlier. For UE 5.4 and later, use TextToSpeechByName)\n@param VoiceModel The voice model to use for the conversion\n@param SpeakerId The speaker ID to use for the conversion\n@param TextToSpeak The text to convert to speech\n@param OnSpeechResult The delegate to call when the conversion is complete\n@note In Blueprints, if downloaded models are not visible, open the dropdown for \"Voice Model\", click the settings (gear icon), and enable both \"Show Plugin Content\" and \"Show Engine Content\"" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VoiceModel_MetaData[] = {
		{ "AllowAbstract", "false" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeakerId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextToSpeak_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSpeechResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_VoiceModel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpeakerId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextToSpeak;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnSpeechResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_VoiceModel = { "VoiceModel", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByObject_Parms, VoiceModel), Z_Construct_UClass_URuntimeTTSModel_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VoiceModel_MetaData), NewProp_VoiceModel_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_SpeakerId = { "SpeakerId", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByObject_Parms, SpeakerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeakerId_MetaData), NewProp_SpeakerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_TextToSpeak = { "TextToSpeak", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByObject_Parms, TextToSpeak), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextToSpeak_MetaData), NewProp_TextToSpeak_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_OnSpeechResult = { "OnSpeechResult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RuntimeTextToSpeech_eventTextToSpeechByObject_Parms, OnSpeechResult), Z_Construct_UDelegateFunction_RuntimeTextToSpeech_OnTTSResultDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSpeechResult_MetaData), NewProp_OnSpeechResult_MetaData) }; // 4217257739
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_VoiceModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_SpeakerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_TextToSpeak,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::NewProp_OnSpeechResult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTextToSpeech, nullptr, "TextToSpeechByObject", nullptr, nullptr, Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::RuntimeTextToSpeech_eventTextToSpeechByObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::RuntimeTextToSpeech_eventTextToSpeechByObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTextToSpeech::execTextToSpeechByObject)
{
	P_GET_SOFTOBJECT(TSoftObjectPtr<URuntimeTTSModel>,Z_Param_VoiceModel);
	P_GET_PROPERTY(FIntProperty,Z_Param_SpeakerId);
	P_GET_PROPERTY(FStrProperty,Z_Param_TextToSpeak);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnSpeechResult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TextToSpeechByObject(Z_Param_VoiceModel,Z_Param_SpeakerId,Z_Param_TextToSpeak,FOnTTSResultDelegate(Z_Param_Out_OnSpeechResult));
	P_NATIVE_END;
}
// End Class URuntimeTextToSpeech Function TextToSpeechByObject

// Begin Class URuntimeTextToSpeech Function WasCancelled
struct Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics
{
	struct RuntimeTextToSpeech_eventWasCancelled_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Check if the last synthesis operation was cancelled\n\x09 * @return True if the synthesis was cancelled\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Check if the last synthesis operation was cancelled\n@return True if the synthesis was cancelled" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RuntimeTextToSpeech_eventWasCancelled_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RuntimeTextToSpeech_eventWasCancelled_Parms), &Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URuntimeTextToSpeech, nullptr, "WasCancelled", nullptr, nullptr, Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::PropPointers), sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::RuntimeTextToSpeech_eventWasCancelled_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::Function_MetaDataParams), Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::RuntimeTextToSpeech_eventWasCancelled_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(URuntimeTextToSpeech::execWasCancelled)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->WasCancelled();
	P_NATIVE_END;
}
// End Class URuntimeTextToSpeech Function WasCancelled

// Begin Class URuntimeTextToSpeech
void URuntimeTextToSpeech::StaticRegisterNativesURuntimeTextToSpeech()
{
	UClass* Class = URuntimeTextToSpeech::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CancelSpeechSynthesis", &URuntimeTextToSpeech::execCancelSpeechSynthesis },
		{ "CreateRuntimeTextToSpeech", &URuntimeTextToSpeech::execCreateRuntimeTextToSpeech },
		{ "StreamingTextToSpeechByName", &URuntimeTextToSpeech::execStreamingTextToSpeechByName },
		{ "StreamingTextToSpeechByObject", &URuntimeTextToSpeech::execStreamingTextToSpeechByObject },
		{ "TextToSpeechByName", &URuntimeTextToSpeech::execTextToSpeechByName },
		{ "TextToSpeechByObject", &URuntimeTextToSpeech::execTextToSpeechByObject },
		{ "WasCancelled", &URuntimeTextToSpeech::execWasCancelled },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URuntimeTextToSpeech);
UClass* Z_Construct_UClass_URuntimeTextToSpeech_NoRegister()
{
	return URuntimeTextToSpeech::StaticClass();
}
struct Z_Construct_UClass_URuntimeTextToSpeech_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Category", "Runtime Text To Speech" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Runtime Text-to-Speech class for converting text to audio using voice models\n */" },
#endif
		{ "IncludePath", "RuntimeTextToSpeech.h" },
		{ "ModuleRelativePath", "Public/RuntimeTextToSpeech.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Runtime Text-to-Speech class for converting text to audio using voice models" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_URuntimeTextToSpeech_CancelSpeechSynthesis, "CancelSpeechSynthesis" }, // 3798066731
		{ &Z_Construct_UFunction_URuntimeTextToSpeech_CreateRuntimeTextToSpeech, "CreateRuntimeTextToSpeech" }, // 2138213372
		{ &Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByName, "StreamingTextToSpeechByName" }, // 1691779367
		{ &Z_Construct_UFunction_URuntimeTextToSpeech_StreamingTextToSpeechByObject, "StreamingTextToSpeechByObject" }, // 9042741
		{ &Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByName, "TextToSpeechByName" }, // 4058974875
		{ &Z_Construct_UFunction_URuntimeTextToSpeech_TextToSpeechByObject, "TextToSpeechByObject" }, // 2703056706
		{ &Z_Construct_UFunction_URuntimeTextToSpeech_WasCancelled, "WasCancelled" }, // 866940718
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URuntimeTextToSpeech>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URuntimeTextToSpeech_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RuntimeTextToSpeech,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTextToSpeech_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URuntimeTextToSpeech_Statics::ClassParams = {
	&URuntimeTextToSpeech::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URuntimeTextToSpeech_Statics::Class_MetaDataParams), Z_Construct_UClass_URuntimeTextToSpeech_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URuntimeTextToSpeech()
{
	if (!Z_Registration_Info_UClass_URuntimeTextToSpeech.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URuntimeTextToSpeech.OuterSingleton, Z_Construct_UClass_URuntimeTextToSpeech_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URuntimeTextToSpeech.OuterSingleton;
}
template<> RUNTIMETEXTTOSPEECH_API UClass* StaticClass<URuntimeTextToSpeech>()
{
	return URuntimeTextToSpeech::StaticClass();
}
URuntimeTextToSpeech::URuntimeTextToSpeech(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(URuntimeTextToSpeech);
URuntimeTextToSpeech::~URuntimeTextToSpeech() {}
// End Class URuntimeTextToSpeech

// Begin Registration
struct Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URuntimeTextToSpeech, URuntimeTextToSpeech::StaticClass, TEXT("URuntimeTextToSpeech"), &Z_Registration_Info_UClass_URuntimeTextToSpeech, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URuntimeTextToSpeech), 1445392581U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_1214212284(TEXT("/Script/RuntimeTextToSpeech"),
	Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Bhands_DeepSeek_Plugins_Runtime_Text_To_Speech_TTS_5_4_RuntimeT45f2d5078f7aV6_Source_RuntimeTextToSpeech_Public_RuntimeTextToSpeech_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
