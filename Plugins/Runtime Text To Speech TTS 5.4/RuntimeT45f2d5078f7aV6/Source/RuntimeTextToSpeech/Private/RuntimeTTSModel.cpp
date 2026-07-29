// Georgy Treshchev 2024.

#include "RuntimeTTSModel.h"
#include "RuntimeTTSModule.h"

void URuntimeTTSModel::Serialize(FArchive& Ar)
{
	Super::Serialize(Ar);

	VoiceModelBulkData.Serialize(Ar, this, INDEX_NONE, false);
	Ar << VoiceModelConfig;

	if (Ar.IsSaving())
	{
		FString MetadataString = VoiceModelMetadata.ToString();
		Ar << MetadataString;
	}
	else if (Ar.IsLoading())
	{
		FString MetadataString;
		Ar << MetadataString;
		if (!FTTSVoiceMetadata::FromString(MetadataString, VoiceModelMetadata))
		{
			UE_LOG(LogRuntimeTTS, Error, TEXT("Failed to deserialize VoiceModelMetadata. Please re-download the voice model or contact the plugin developer"));
			return;
		}
	}

	UE_LOG(LogRuntimeTTS, Log, TEXT("Serializing voice model data with the size of %lld bytes, and config with the size of %d bytes"), VoiceModelBulkData.GetBulkDataSize(), VoiceModelConfig.Len());
}
