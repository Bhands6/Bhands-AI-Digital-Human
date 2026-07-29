// Georgy Treshchev 2025.

#include "RuntimeTTSModelFactory.h"
#include "RuntimeTTSEditorModule.h"
#include "RuntimeTTSModel.h"
#include "Misc/FileHelper.h"
#include "Misc/MessageDialog.h"

#define LOCTEXT_NAMESPACE "SpeechRecognizerModelFactory"

URuntimeTTSModelFactory::URuntimeTTSModelFactory()
{
	bCreateNew = true;
	bEditAfterNew = true;
	SupportedClass = URuntimeTTSModel::StaticClass();
}

UObject* URuntimeTTSModelFactory::FactoryCreateNew(UClass* Class, UObject* InParent, FName Name, EObjectFlags Flags, UObject* Context, FFeedbackContext* Warn)
{
	check(Class->IsChildOf(URuntimeTTSModel::StaticClass()));

	URuntimeTTSModel* VoiceModel = NewObject<URuntimeTTSModel>(InParent, Class, Name, Flags);

	if (!VoiceModel)
	{
		FMessageDialog::Open(EAppMsgType::Ok, LOCTEXT("VoiceModelCreateFailed", "The RuntimeSpeechRecognizer cannot function correctly because the voice model asset could not be created"));
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to create voice model asset"));
		return nullptr;
	}

	// Copy the model bulk and config data into the voice model
	{
		VoiceModel->VoiceModelBulkData = MoveTemp(VoiceModelBulkData);
		VoiceModel->VoiceModelConfig = MoveTemp(VoiceModelConfig);
		VoiceModel->VoiceModelMetadata = MoveTemp(VoiceModelMetadata);
	}

	UE_LOG(LogEditorRuntimeTTS, Log, TEXT("Loaded voice model data with the size of %lld bytes, and config with the size of %d bytes"), VoiceModel->VoiceModelBulkData.GetBulkDataSize(), VoiceModelConfig.Len());
	return VoiceModel;
}

#undef LOCTEXT_NAMESPACE
