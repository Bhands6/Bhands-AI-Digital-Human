// Georgy Treshchev 2025.

#include "RuntimeTextToSpeechSettingsDetails.h"

#include "DetailCategoryBuilder.h"
#include "DetailLayoutBuilder.h"
#include "DetailWidgetRow.h"
#include "IDetailGroup.h"
#include "RuntimeTextToSpeech.h"
#include "RuntimeTTSEditorModule.h"
#include "RuntimeTTSLibrary.h"
#include "RuntimeTTSModule.h"
#include "Widgets/Input/SMultiLineEditableTextBox.h"
#include "Widgets/Notifications/SProgressBar.h"
#include "Misc/EngineVersionComparison.h"

#define LOCTEXT_NAMESPACE "RuntimeTextToSpeechDetails"

FString RuntimeTextToSpeech_IniSection = TEXT("RuntimeTextToSpeech");
FText DownloadedVoiceModelsLocalizedCategoryName = LOCTEXT("TTS_DownloadedVoicesCategoryName", "Downloaded voice models");
FText AvailableVoiceModelsLocalizedCategoryName = LOCTEXT("TTS_AvailableVoicesCategoryName", "Available voice models to download");

TSharedRef<IDetailCustomization> FRuntimeTextToSpeechSettingsDetails::MakeInstance()
{
	TSharedRef<FRuntimeTextToSpeechSettingsDetails> DetailsInstance = MakeShareable(new FRuntimeTextToSpeechSettingsDetails());
	TWeakPtr<FRuntimeTextToSpeechSettingsDetails> WeakDetailsInstancePtr = DetailsInstance;

	FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
	if (RuntimeTextToSpeechEditorModulePtr)
	{
		RuntimeTextToSpeechEditorModulePtr->OnModelOperationFailed
#if !UE_VERSION_OLDER_THAN(5, 3, 0)
				.AddSPLambda(DetailsInstance.ToSharedPtr().Get(),
#else
				.AddLambda(
#endif
					[WeakDetailsInstancePtr](const FTTSVoiceMetadata& Metadata, const FText& ErrorMessage)
					{
						if (WeakDetailsInstancePtr.IsValid())
						{
							FMessageDialog::Open(EAppMsgType::Ok, ErrorMessage);
							WeakDetailsInstancePtr.Pin().ToSharedRef()->ForceRefreshDetails();
						}
					});

		RuntimeTextToSpeechEditorModulePtr->OnModelDownloadCanceled
#if !UE_VERSION_OLDER_THAN(5, 3, 0)
				.AddSPLambda(DetailsInstance.ToSharedPtr().Get(),
#else
				.AddLambda(
#endif
					[WeakDetailsInstancePtr](const FTTSVoiceMetadata& Metadata)
					{
						if (WeakDetailsInstancePtr.IsValid())
						{
							WeakDetailsInstancePtr.Pin().ToSharedRef()->ForceRefreshDetails();
						}
					});

		RuntimeTextToSpeechEditorModulePtr->OnModelDownloadComplete
#if !UE_VERSION_OLDER_THAN(5, 3, 0)
				.AddSPLambda(DetailsInstance.ToSharedPtr().Get(),
#else
				.AddLambda(
#endif
					[WeakDetailsInstancePtr](const FTTSVoiceMetadata& Metadatae)
					{
						if (WeakDetailsInstancePtr.IsValid())
						{
							WeakDetailsInstancePtr.Pin().ToSharedRef()->ForceRefreshDetails();
						}
					});

		RuntimeTextToSpeechEditorModulePtr->OnModelDownloadProgress
#if !UE_VERSION_OLDER_THAN(5, 3, 0)
				.AddSPLambda(DetailsInstance.ToSharedPtr().Get(),
#else
				.AddLambda(
#endif
					[WeakDetailsInstancePtr](const FTTSVoiceMetadata& Metadata, float Progress)
					{
						if (WeakDetailsInstancePtr.IsValid())
						{
							WeakDetailsInstancePtr.Pin().ToSharedRef()->SetProgress(Metadata, Progress);
						}
					});

		RuntimeTextToSpeechEditorModulePtr->OnModelPlayVoiceStarted
#if !UE_VERSION_OLDER_THAN(5, 3, 0)
				.AddSPLambda(DetailsInstance.ToSharedPtr().Get(),
#else
				.AddLambda(
#endif
					[WeakDetailsInstancePtr](const FTTSVoiceMetadata& Metadata)
					{
						if (WeakDetailsInstancePtr.IsValid())
						{
							FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
							if (!RuntimeTextToSpeechEditorModulePtr)
							{
								return;
							}

							// Check if we're in synthesis phase or playback phase
							bool bIsSynthesisPhase = RuntimeTextToSpeechEditorModulePtr->IsSynthesisInProgress(Metadata) &&
								!RuntimeTextToSpeechEditorModulePtr->IsSoundPlaying(Metadata);

							TSharedRef<FRuntimeTextToSpeechSettingsDetails> DetailsInstanceRef = WeakDetailsInstancePtr.Pin().ToSharedRef();
							for (auto QualityToWidgetsPair : DetailsInstanceRef->MetadataToWidgetsMap)
							{
								const FTTSVoiceMetadata& IteratedMetadata = QualityToWidgetsPair.Key;
								if (QualityToWidgetsPair.Value.ListType != ETTSListType::Downloaded)
								{
									// Disable download button and cancel button
									QualityToWidgetsPair.Value.DownloadButton->SetEnabled(false);
									QualityToWidgetsPair.Value.CancelButton->SetEnabled(false);
									continue;
								}

								// For the current voice being synthesized/played
								if (IteratedMetadata == Metadata)
								{
									QualityToWidgetsPair.Value.PlayButton->SetVisibility(EVisibility::Collapsed);

									// Show either Cancel or Stop button depending on the phase
									if (bIsSynthesisPhase)
									{
										QualityToWidgetsPair.Value.StopButton->SetVisibility(EVisibility::Collapsed);
										QualityToWidgetsPair.Value.CancelSynthesisButton->SetVisibility(EVisibility::Visible);
									}
									else
									{
										QualityToWidgetsPair.Value.StopButton->SetVisibility(EVisibility::Visible);
										QualityToWidgetsPair.Value.CancelSynthesisButton->SetVisibility(EVisibility::Collapsed);
									}

									if (QualityToWidgetsPair.Value.SpeakerComboBox.IsValid())
										QualityToWidgetsPair.Value.SpeakerComboBox->SetEnabled(false);
									QualityToWidgetsPair.Value.DeleteButton->SetEnabled(false);
								}
								else
								{
									// For other voices, disable play buttons during synthesis/playback
									QualityToWidgetsPair.Value.PlayButton->SetEnabled(false);
									if (QualityToWidgetsPair.Value.SpeakerComboBox.IsValid())
										QualityToWidgetsPair.Value.SpeakerComboBox->SetEnabled(false);
									QualityToWidgetsPair.Value.DeleteButton->SetEnabled(false);
								}
							}
						}
					});

		RuntimeTextToSpeechEditorModulePtr->OnModelPlayVoiceStopped
#if !UE_VERSION_OLDER_THAN(5, 3, 0)
				.AddSPLambda(DetailsInstance.ToSharedPtr().Get(),
#else
				.AddLambda(
#endif
					[WeakDetailsInstancePtr](const FTTSVoiceMetadata& Metadata)
					{
						if (WeakDetailsInstancePtr.IsValid())
						{
							TSharedRef<FRuntimeTextToSpeechSettingsDetails> DetailsInstanceRef = WeakDetailsInstancePtr.Pin().ToSharedRef();
							for (auto QualityToWidgetsPair : DetailsInstanceRef->MetadataToWidgetsMap)
							{
								if (QualityToWidgetsPair.Value.ListType != ETTSListType::Downloaded)
								{
									QualityToWidgetsPair.Value.DownloadButton->SetEnabled(true);
									QualityToWidgetsPair.Value.CancelButton->SetEnabled(true);
									continue;
								}
								QualityToWidgetsPair.Value.PlayButton->SetVisibility(EVisibility::Visible);
								QualityToWidgetsPair.Value.PlayButton->SetEnabled(true);
								QualityToWidgetsPair.Value.StopButton->SetVisibility(EVisibility::Collapsed);
								QualityToWidgetsPair.Value.CancelSynthesisButton->SetVisibility(EVisibility::Collapsed);
								QualityToWidgetsPair.Value.DeleteButton->SetEnabled(true);
								if (QualityToWidgetsPair.Value.SpeakerComboBox.IsValid()) QualityToWidgetsPair.Value.SpeakerComboBox->SetEnabled(true);
							}
						}
					});
	}
	return DetailsInstance;
}

void FRuntimeTextToSpeechSettingsDetails::ForceRefreshDetails()
{
	if (CachedDetailBuilder.IsValid())
	{
		IDetailLayoutBuilder* OldLayout = CachedDetailBuilder.Pin().Get();
		CachedDetailBuilder = nullptr;
		OldLayout->ForceRefreshDetails();
	}
}

void FRuntimeTextToSpeechSettingsDetails::CustomizeDetails(IDetailLayoutBuilder& DetailLayout)
{
	FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
	if (!RuntimeTextToSpeechEditorModulePtr)
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Unable to customize details because the RuntimeTextToSpeechEditor module is missing"));
		return;
	}

	if (RuntimeTextToSpeechEditorModulePtr->IsConflictingPluginEnabled())
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Unable to customize details because the conflicting plugin is enabled"));
		return;
	}

	// Add categories beforehand to ensure correct order
	DetailLayout.EditCategory(FName(DownloadedVoiceModelsLocalizedCategoryName.ToString()));
	DetailLayout.EditCategory(FName(AvailableVoiceModelsLocalizedCategoryName.ToString()));

	TArray<FTTSLanguage> Languages = URuntimeTTSLibrary::GetAllVoiceModels();
	for (const FTTSLanguage& Language : Languages)
	{
		for (const TPair<FString, FTTSVoice>& VoicePair : Language.Voices)
		{
			const FString& VoiceName = VoicePair.Key;
			const FTTSVoice& Voice = VoicePair.Value;

			for (const FTTSVoiceQuality& Quality : Voice.Qualities)
			{
				if (RuntimeTextToSpeechEditorModulePtr->IsVoiceModelPresent(FTTSVoiceMetadata(Language, VoiceName, Quality))
					&& !RuntimeTextToSpeechEditorModulePtr->CheckActiveDownload(FTTSVoiceMetadata(Language, VoiceName, Quality)))
				{
					AddToList(ETTSListType::Downloaded, FTTSVoiceMetadata(Language, VoiceName, Quality));
					continue;
				}
				AddToList(ETTSListType::Available, FTTSVoiceMetadata(Language, VoiceName, Quality));
			}
		}
	}
}

void FRuntimeTextToSpeechSettingsDetails::CustomizeDetails(const TSharedPtr<IDetailLayoutBuilder>& DetailBuilder)
{
	CachedDetailBuilder = DetailBuilder;
	CustomizeDetails(*DetailBuilder);
}

void FRuntimeTextToSpeechSettingsDetails::AddToList(ETTSListType ListType, const FTTSVoiceMetadata& VoiceMetadata)
{
	if (!CachedDetailBuilder.IsValid())
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot add voice '%s' to the list because the detail builder is invalid"), *VoiceMetadata.VoiceName);
		return;
	}

	TSharedRef<IDetailLayoutBuilder> DetailBuilder = CachedDetailBuilder.Pin().ToSharedRef();

	IDetailCategoryBuilder& Category = GetCategoryBuilder(DetailBuilder, ListType);
	Category.RestoreExpansionState(true);
	IDetailGroup& LanguageGroup = GetLanguageGroup(Category, VoiceMetadata.LanguageDisplayName);
	IDetailGroup& VoiceGroup = GetVoiceGroup(LanguageGroup, VoiceMetadata.VoiceName);

	TSharedRef<SProgressBar> DownloadProgressBar = SNew(SProgressBar)
		.Percent(0.0f)
#if UE_VERSION_NEWER_THAN(5, 0, 0)
		.Style(FAppStyle::Get(), "ProgressBar")
#endif
		.Visibility(EVisibility::Collapsed);

	TSharedRef<SButton> DownloadButton = SNew(SButton)
		.HAlign(HAlign_Center)
		.Text(LOCTEXT("Download", "Download Model"))
		.Visibility_Lambda([ListType]() -> EVisibility
			{
				return ListType == ETTSListType::Available ? EVisibility::Visible : EVisibility::Collapsed;
			})
		.OnClicked_Lambda([VoiceMetadata]() -> FReply
			{
				FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
				const FRuntimeTTSModule* RuntimeTextToSpeechModulePtr = static_cast<FRuntimeTTSModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeech"));
				if (!RuntimeTextToSpeechEditorModulePtr || !RuntimeTextToSpeechModulePtr)
				{
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Unable to download voice '%s' because the RuntimeTextToSpeechEditor or RuntimeTextToSpeech module is missing"), *VoiceMetadata.VoiceName);
					return FReply::Handled();
				}
				if (RuntimeTextToSpeechEditorModulePtr->IsVoiceModelPresent(VoiceMetadata))
				{
					return FReply::Handled();
				}
				RuntimeTextToSpeechEditorModulePtr->DownloadModel(VoiceMetadata);
				return FReply::Handled();
			});

	TSharedRef<SButton> CancelButton = SNew(SButton)
		.HAlign(HAlign_Center)
		.Text(LOCTEXT("TT_Cancel", "Cancel Download"))
		.Visibility(EVisibility::Collapsed)
		.OnClicked_Lambda([VoiceMetadata]() -> FReply
			{
				FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
				if (!RuntimeTextToSpeechEditorModulePtr)
				{
					return FReply::Handled();
				}
				RuntimeTextToSpeechEditorModulePtr->DeleteModel(VoiceMetadata);
				return FReply::Handled();
			});

	TSharedRef<SButton> DeleteButton = SNew(SButton)
		.HAlign(HAlign_Center)
		.Text(LOCTEXT("TT_Delete", "Delete Model"))
		.Visibility_Lambda([ListType]() -> EVisibility
			{
				return ListType == ETTSListType::Downloaded ? EVisibility::Visible : EVisibility::Collapsed;
			})
		.OnClicked_Lambda([this, VoiceMetadata]() -> FReply
			{
				FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
				if (!RuntimeTextToSpeechEditorModulePtr)
				{
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to get RuntimeTextToSpeechEditorModule"));
					return FReply::Handled();
				}
				RuntimeTextToSpeechEditorModulePtr->DeleteModel(VoiceMetadata);
				ForceRefreshDetails();
				return FReply::Handled();
			});

	TSharedRef<SMultiLineEditableTextBox> PreviewTextToPlayVoice = SNew(SMultiLineEditableTextBox)
		.HintText(LOCTEXT("TT_PreviewText", "Enter text to preview voice"))
		.AutoWrapText(true)
		.Visibility_Lambda([ListType]() -> EVisibility
			{
				return ListType == ETTSListType::Downloaded ? EVisibility::Visible : EVisibility::Collapsed;
			})
		.Text(LoadPreviewTextFromConfig(VoiceMetadata))
		.OnTextChanged_Lambda([VoiceMetadata, this](const FText& Text)
			{
				SavePreviewTextIntoConfig(VoiceMetadata, Text);
			});


	TSharedRef<TArray<TSharedPtr<int32>>> SpeakerIds = MakeShared<TArray<TSharedPtr<int32>>>();
	TSharedPtr<SComboBox<TSharedPtr<int32>>> SpeakerComboBox;

	if (ListType == ETTSListType::Downloaded)
	{
		FName VoiceModelName;
		int32 NumSpeakers = 0;
		if (URuntimeTTSLibrary::GetVoiceModelNameFromMetadata(VoiceMetadata, VoiceModelName)
			&& URuntimeTTSLibrary::GetSpeakerCountFromModelName(VoiceModelName, NumSpeakers)
			&& NumSpeakers > 1)
		{
			for (int32 Index = 0; Index < NumSpeakers; ++Index)
			{
				SpeakerIds->Add(MakeShared<int32>(Index));
			}

			auto GetSpeakerDisplayText = [](TSharedPtr<int32> Item) -> FText
				{
					if (Item.IsValid())
					{
						return FText::FromString(FString::Printf(TEXT("Speaker %d"), *Item));
					}
					return FText::FromString(TEXT("Select Speaker"));
				};

			TSharedPtr<STextBlock> SpeakerComboBoxText = SNew(STextBlock);
			auto RefreshSpeakerComboBoxText = [this, VoiceMetadata, SpeakerComboBoxText, GetSpeakerDisplayText]()
				{
					if (FTTSWidgets* TTSWidgetsPtr = MetadataToWidgetsMap.Find(VoiceMetadata))
					{
						SpeakerComboBoxText->SetText(GetSpeakerDisplayText(TTSWidgetsPtr->SpeakerComboBox.IsValid() ? TTSWidgetsPtr->SpeakerComboBox->GetSelectedItem() : nullptr));
					}
				};

			SpeakerComboBox = SNew(SComboBox<TSharedPtr<int32>>)
				.OptionsSource(&SpeakerIds.Get())
				.OnGenerateWidget_Lambda([GetSpeakerDisplayText](TSharedPtr<int32> Item)
					{
						return SNew(STextBlock)
							.Text(GetSpeakerDisplayText(Item));
					})
				.OnSelectionChanged_Lambda([this, VoiceMetadata, RefreshSpeakerComboBoxText](TSharedPtr<int32> Item, ESelectInfo::Type SelectInfo)
					{
						FTTSWidgets* TTSWidgetsPtr = MetadataToWidgetsMap.Find(VoiceMetadata);
						if (TTSWidgetsPtr && Item)
						{
							SaveSpeakerIdIntoConfig(VoiceMetadata, *Item);
							RefreshSpeakerComboBoxText();
						}
					})
				.Content()
				[
					SpeakerComboBoxText.ToSharedRef()
				];

			const int32 SpeakerId = LoadSpeakerIdFromConfig(VoiceMetadata);
			const TSharedPtr<int32>* FoundSpeakerId = SpeakerIds->FindByPredicate([SpeakerId](const TSharedPtr<int32>& Item) -> bool
				{
					return Item.IsValid() && *Item == SpeakerId;
				});

			if (!FoundSpeakerId)
			{
				FoundSpeakerId = &SpeakerIds.Get()[0];
			}

			SpeakerComboBox->SetSelectedItem(*FoundSpeakerId);
			SpeakerComboBoxText->SetText(GetSpeakerDisplayText(*FoundSpeakerId));
		}
	}

	TSharedRef<SButton> PlayButton = SNew(SButton)
		.HAlign(HAlign_Center)
		.ForceVolatile(true)
		.Text(LOCTEXT("TT_Play", "Play"))
		.Visibility(ListType == ETTSListType::Downloaded ? EVisibility::Visible : EVisibility::Collapsed)
		.OnClicked_Lambda([this, VoiceMetadata, PreviewTextToPlayVoice, SpeakerComboBox]() -> FReply
			{
				FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
				if (!RuntimeTextToSpeechEditorModulePtr)
				{
					return FReply::Handled();
				}
				for (auto& QualityToWidgetsPair : MetadataToWidgetsMap)
				{
					if (QualityToWidgetsPair.Value.ListType == ETTSListType::Downloaded)
					{
						QualityToWidgetsPair.Value.PlayButton->SetEnabled(false);
						QualityToWidgetsPair.Value.DeleteButton->SetEnabled(false);
						if (QualityToWidgetsPair.Value.SpeakerComboBox.IsValid()) QualityToWidgetsPair.Value.SpeakerComboBox->SetEnabled(false);
					}
				}
				const int32 SpeakerId = SpeakerComboBox.IsValid() ? *SpeakerComboBox->GetSelectedItem() : 0;
				UE_LOG(LogEditorRuntimeTTS, Log, TEXT("Playing voice '%s' with speaker id %d"), *VoiceMetadata.VoiceName, SpeakerId);
				RuntimeTextToSpeechEditorModulePtr->PlayVoice(VoiceMetadata, SpeakerId, PreviewTextToPlayVoice->GetText().ToString());
				return FReply::Handled();
			});

	TSharedRef<SButton> StopButton = SNew(SButton)
		.HAlign(HAlign_Center)
		.Text(LOCTEXT("TT_Stop", "Stop"))
		.Visibility(EVisibility::Collapsed)
		.OnClicked_Lambda([VoiceMetadata]() -> FReply
			{
				FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
				if (!RuntimeTextToSpeechEditorModulePtr)
				{
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Unable to stop voice '%s' because the RuntimeTextToSpeechEditor module is missing"), *VoiceMetadata.VoiceName);
					return FReply::Handled();
				}

				RuntimeTextToSpeechEditorModulePtr->StopVoice(VoiceMetadata);
				return FReply::Handled();
			});

	TSharedRef<SButton> CancelSynthesisButton = SNew(SButton)
		.HAlign(HAlign_Center)
		.Text(LOCTEXT("TT_CancelSynthesis", "Cancel"))
		.Visibility(EVisibility::Collapsed)
		.OnClicked_Lambda([VoiceMetadata]() -> FReply
			{
				FRuntimeTTSEditorModule* RuntimeTextToSpeechEditorModulePtr = static_cast<FRuntimeTTSEditorModule*>(FModuleManager::Get().GetModule("RuntimeTextToSpeechEditor"));
				if (!RuntimeTextToSpeechEditorModulePtr)
				{
					UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Unable to cancel synthesis for voice '%s' because the RuntimeTextToSpeechEditor module is missing"), *VoiceMetadata.VoiceName);
					return FReply::Handled();
				}

				RuntimeTextToSpeechEditorModulePtr->StopVoice(VoiceMetadata);
				return FReply::Handled();
			});

	FTTSWidgets TTSWidgets;
	TTSWidgets.ListType = ListType;
	TTSWidgets.ProgressBar = DownloadProgressBar;
	TTSWidgets.DownloadButton = DownloadButton;
	TTSWidgets.CancelButton = CancelButton;
	TTSWidgets.DeleteButton = DeleteButton;
	TTSWidgets.PlayButton = PlayButton;
	TTSWidgets.StopButton = StopButton;
	TTSWidgets.CancelSynthesisButton = CancelSynthesisButton;
	TTSWidgets.SpeakerComboBox = SpeakerComboBox;
	TTSWidgets.SpeakerIds = SpeakerIds;

	VoiceGroup.AddWidgetRow()
		.NameContent()
		[
			SNew(STextBlock)
#if !UE_VERSION_OLDER_THAN(5, 1, 0)
				.Font(FAppStyle::GetFontStyle("PropertyWindow.NormalFont"))
#else
				.Font(FEditorStyle::GetFontStyle("PropertyWindow.NormalFont"))
#endif
				.Text(FText::FromString(VoiceMetadata.Quality.QualityName))
		]
	.ValueContent()
		.HAlign(HAlign_Fill)
		[
			SNew(SHorizontalBox)
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Fill)
				.VAlign(VAlign_Fill)
				.MaxWidth(300.0f)
				[
					PreviewTextToPlayVoice
				]
				.Padding(8.0f, 0.0f, 8.0f, 0.0f)
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Left)
				.VAlign(VAlign_Center)
				.AutoWidth()
				[
					SpeakerComboBox.IsValid() ? SpeakerComboBox.ToSharedRef() : SNullWidget::NullWidget
				]
				.Padding(8.0f, 0.0f, 8.0f, 0.0f)
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Left)
				.VAlign(VAlign_Center)
				.AutoWidth()
				[
					PlayButton
				]
				.Padding(8.0f, 0.0f, 8.0f, 0.0f)
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Left)
				.VAlign(VAlign_Center)
				.AutoWidth()
				[
					StopButton
				]
				.Padding(8.0f, 0.0f, 8.0f, 0.0f)
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Left)
				.VAlign(VAlign_Center)
				.AutoWidth()
				[
					DownloadButton
				]
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Left)
				.VAlign(VAlign_Center)
				.AutoWidth()
				[
					CancelSynthesisButton
				]
				.Padding(8.0f, 0.0f, 8.0f, 0.0f)
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Left)
				.VAlign(VAlign_Center)
				.AutoWidth()
				[
					CancelButton
				]
				+ SHorizontalBox::Slot()
				.HAlign(HAlign_Left)
				.VAlign(VAlign_Center)
				.AutoWidth()
				[
					DeleteButton
				]
				.Padding(8.0f, 0.0f, 8.0f, 0.0f)
				+ SHorizontalBox::Slot()
				.MaxWidth(192.0f)
				.HAlign(HAlign_Fill)
				.VAlign(VAlign_Center)
				.Padding(8.0f, 0.0f, 0.0f, 0.0f)
				[
					DownloadProgressBar
				]
		];

	MetadataToWidgetsMap.Add(VoiceMetadata, TTSWidgets);
}

IDetailGroup& FRuntimeTextToSpeechSettingsDetails::GetLanguageGroup(IDetailCategoryBuilder& Category, const FString& LanguageName)
{
	IDetailGroup*& LanguageGroupsPtr = CategoryToLanguageGroupMap.FindOrAdd(&Category).FindOrAdd(LanguageName);
	if (!LanguageGroupsPtr)
	{
		LanguageGroupsPtr = &Category.AddGroup(FName(LanguageName), FText::FromString(LanguageName), false, true);
	}
	return *LanguageGroupsPtr;
}

IDetailGroup& FRuntimeTextToSpeechSettingsDetails::GetVoiceGroup(IDetailGroup& LanguageGroup, const FString& VoiceName)
{
	IDetailGroup*& VoiceGroupsPtr = VoiceToQualityGroupMap.FindOrAdd(&LanguageGroup).FindOrAdd(VoiceName);
	if (!VoiceGroupsPtr)
	{
		VoiceGroupsPtr = &LanguageGroup.AddGroup(FName(VoiceName), FText::FromString(VoiceName), true);
	}
	return *VoiceGroupsPtr;
}

void FRuntimeTextToSpeechSettingsDetails::SetProgress(const FTTSVoiceMetadata& VoiceMetadata, float Progress)
{
	if (!CachedDetailBuilder.IsValid())
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Cannot set progress for voice '%s' because the detail builder is invalid"), *VoiceMetadata.VoiceName);
		return;
	}

	if (FTTSWidgets* TTSWidgetsPtr = MetadataToWidgetsMap.Find(VoiceMetadata))
	{
		if (TSharedPtr<SProgressBar> ProgressBar = TTSWidgetsPtr->ProgressBar)
		{
			ProgressBar->SetPercent(Progress);
			ProgressBar->SetVisibility(EVisibility::Visible);
		}
		if (TSharedPtr<SButton> DownloadButton = TTSWidgetsPtr->DownloadButton)
		{
			DownloadButton->SetVisibility(EVisibility::Collapsed);
		}
		if (TSharedPtr<SButton> CancelButton = TTSWidgetsPtr->CancelButton)
		{
			CancelButton->SetVisibility(EVisibility::Visible);
		}
	}
}

IDetailCategoryBuilder& FRuntimeTextToSpeechSettingsDetails::GetCategoryBuilder(TSharedRef<IDetailLayoutBuilder> DetailBuilder, ETTSListType ListType)
{
	switch (ListType)
	{
	case ETTSListType::Downloaded:
		return DetailBuilder->EditCategory(FName(DownloadedVoiceModelsLocalizedCategoryName.ToString()));
	case ETTSListType::Available:
	default:
		return DetailBuilder->EditCategory(FName(AvailableVoiceModelsLocalizedCategoryName.ToString()));
	}
}

void FRuntimeTextToSpeechSettingsDetails::SaveSpeakerIdIntoConfig(const FTTSVoiceMetadata& VoiceMetadata, int32 SpeakerId)
{
	FName VoiceModelName;
	if (URuntimeTTSLibrary::GetVoiceModelNameFromMetadata(VoiceMetadata, VoiceModelName))
	{
		GConfig->SetInt(*RuntimeTextToSpeech_IniSection, *FString::Printf(TEXT("%s_SpeakerId"), *VoiceModelName.ToString()), SpeakerId, GEditorPerProjectIni);
		GConfig->Flush(false, GEditorPerProjectIni);
	}
}

int32 FRuntimeTextToSpeechSettingsDetails::LoadSpeakerIdFromConfig(const FTTSVoiceMetadata& VoiceMetadata)
{
	int32 SpeakerId = 0;
	FName VoiceModelName;
	if (URuntimeTTSLibrary::GetVoiceModelNameFromMetadata(VoiceMetadata, VoiceModelName))
	{
		GConfig->GetInt(*RuntimeTextToSpeech_IniSection, *FString::Printf(TEXT("%s_SpeakerId"), *VoiceModelName.ToString()), SpeakerId, GEditorPerProjectIni);
	}
	return SpeakerId;
}

void FRuntimeTextToSpeechSettingsDetails::SavePreviewTextIntoConfig(const FTTSVoiceMetadata& VoiceMetadata, const FText& Text)
{
	FString TextString = Text.ToString();
	FName VoiceModelName;
	if (URuntimeTTSLibrary::GetVoiceModelNameFromMetadata(VoiceMetadata, VoiceModelName))
	{
		GConfig->SetString(*RuntimeTextToSpeech_IniSection, *VoiceModelName.ToString(), *TextString, GEditorPerProjectIni);
		GConfig->Flush(false, GEditorPerProjectIni);
	}
}

FText FRuntimeTextToSpeechSettingsDetails::LoadPreviewTextFromConfig(const FTTSVoiceMetadata& VoiceMetadata)
{
	FString Text;
	FName VoiceModelName;
	if (URuntimeTTSLibrary::GetVoiceModelNameFromMetadata(VoiceMetadata, VoiceModelName))
	{
		GConfig->GetString(*RuntimeTextToSpeech_IniSection, *VoiceModelName.ToString(), Text, GEditorPerProjectIni);
	}
	return FText::FromString(Text);
}