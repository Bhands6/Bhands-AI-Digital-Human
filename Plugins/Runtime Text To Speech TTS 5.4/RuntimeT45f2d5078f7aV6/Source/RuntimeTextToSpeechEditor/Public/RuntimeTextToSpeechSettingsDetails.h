// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "DetailCategoryBuilder.h"
#include "IDetailCustomization.h"
#include "RuntimeTextToSpeech.h"
#include "UObject/Interface.h"
#include "Widgets/Notifications/SProgressBar.h"

/**
 * Enum for the list type of text to speech voices
 */
enum class ETTSListType : uint8
{
	Downloaded,
	Available
};
ENUM_RANGE_BY_FIRST_AND_LAST(ETTSListType, ETTSListType::Downloaded, ETTSListType::Available);

/**
 * This class is responsible for customizing the details panel for the runtime text to speech settings
 * It adds a list of available languages and voices to the details panel, allowing the user to download, preview, and delete voice models
 */
class FRuntimeTextToSpeechSettingsDetails : public IDetailCustomization
{
public:
	// Makes a new instance of this detail layout class for a specific detail view requesting it
	static TSharedRef<IDetailCustomization> MakeInstance();

protected:
	TWeakPtr<IDetailLayoutBuilder> CachedDetailBuilder;

	/**
	 * Forces the details panel to refresh
	 */
	void ForceRefreshDetails();

	//~ Begin IDetailCustomization Interface
	virtual void CustomizeDetails(IDetailLayoutBuilder& DetailLayout) override;
	virtual void CustomizeDetails(const TSharedPtr<IDetailLayoutBuilder>& DetailBuilder) override;
	//~ End IDetailCustomization Interface

	/** Adds a voice to the specified list */
	void AddToList(ETTSListType ListType, const FTTSVoiceMetadata& VoiceMetadata);

	/** Gets the category builder for the specified list type */
	IDetailCategoryBuilder& GetCategoryBuilder(TSharedRef<IDetailLayoutBuilder> DetailBuilder, ETTSListType ListType);

	/** Gets the language group for the specified language name */
	IDetailGroup& GetLanguageGroup(IDetailCategoryBuilder& Category, const FString& LanguageName);
	/** Language group which lists voices */
	TMap<IDetailCategoryBuilder*, TMap<FString, IDetailGroup*>> CategoryToLanguageGroupMap;

	/** Gets the voice group for the specified voice name */
	IDetailGroup& GetVoiceGroup(IDetailGroup& LanguageGroup, const FString& VoiceName);
	/** Voice group which lists qualities (low, medium, high) */
	TMap<IDetailGroup*, TMap<FString, IDetailGroup*>> VoiceToQualityGroupMap;

	/** Struct to hold widgets for a specific voice quality */
	struct FTTSWidgets
	{
		ETTSListType ListType;
		TSharedPtr<SProgressBar> ProgressBar;
		TSharedPtr<SButton> DownloadButton;
		TSharedPtr<SButton> CancelButton;
		TSharedPtr<SButton> DeleteButton;
		TSharedPtr<SButton> PlayButton;
		TSharedPtr<SButton> StopButton;
		TSharedPtr<SButton> CancelSynthesisButton;
    
		TSharedPtr<SComboBox<TSharedPtr<int32>>> SpeakerComboBox;
		TSharedPtr<TArray<TSharedPtr<int32>>> SpeakerIds;
	};

	/** Map of voice metadata to widgets */
	TMap<FTTSVoiceMetadata, FTTSWidgets> MetadataToWidgetsMap;

	/** Sets the progress of the download for the specified voice */
	void SetProgress(const FTTSVoiceMetadata& VoiceMetadata, float Progress);

	/** Saves the speaker ID of the voice model into the config */
	void SaveSpeakerIdIntoConfig(const FTTSVoiceMetadata& VoiceMetadata, int32 SpeakerId);

	/** Loads the speaker ID of the voice model from the config */
	int32 LoadSpeakerIdFromConfig(const FTTSVoiceMetadata& VoiceMetadata);

	/** Saves the preview text of the voice model into the config */
	void SavePreviewTextIntoConfig(const FTTSVoiceMetadata& VoiceMetadata, const FText& Text);

	/** Loads the preview text of the voice model from the config */
	FText LoadPreviewTextFromConfig(const FTTSVoiceMetadata& VoiceMetadata);
};
