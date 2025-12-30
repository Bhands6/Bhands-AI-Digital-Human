// Georgy Treshchev 2025.

#pragma once

#include "CoreMinimal.h"
#include "Interfaces/IHttpRequest.h"
#include "Misc/EngineVersionComparison.h"
#include "Templates/SharedPointer.h"

class FRuntimeTTSModelDownloader : public TSharedFromThis<FRuntimeTTSModelDownloader>
{
public:
	virtual ~FRuntimeTTSModelDownloader();
	FRuntimeTTSModelDownloader();

	/** Struct to track download progress */
	struct FTTSDownloadProgress
	{
		int64 BytesReceived;
		int64 TotalBytes;
	};

	/** Delegate type for download progress updates */
	using FProgressDelegate = TFunction<void(const FTTSDownloadProgress&)>;

	/**
	 * Initiates a model download, including the data and config files
	 * @param ModelDataURL URL of the model data
	 * @param ModelConfigURL URL of the model config
	 * @param OnProgress Delegate for tracking download progress
	 * @return A future holding the model data and config file paths
	 */
	TFuture<TTuple<TArray<uint8>, FString>> DownloadModel(const FString& ModelDataURL, const FString& ModelConfigURL, const FProgressDelegate& OnProgress);

	/** Cancels the ongoing download */
	void CancelDownload();

	/**
	 * Downloads only the model data file
	 * @param ModelDataURL URL of the model data
	 * @param OnProgress Delegate for tracking download progress
	 * @return A future holding the model data array
	 */
	TFuture<TArray<uint8>> DownloadModelData(const FString& ModelDataURL, const FProgressDelegate& OnProgress);

	/**
	 * Downloads only the model config file
	 * @param ModelConfigURL URL of the model config
	 * @param OnProgress Delegate for tracking download progress
	 * @return A future holding the model config file path
	 */
	TFuture<FString> DownloadModelConfig(const FString& ModelConfigURL, const FProgressDelegate& OnProgress);

	/** Check if the download has been canceled */
	bool IsCanceled() const { return bCanceled; }

public:
	/**
	 * Downloads a file from the specified URL
	 * @param URL URL of the file to download
	 * @param OnProgress Delegate for tracking download progress
	 * @return A future holding the downloaded file data
	 */
	TFuture<TArray<uint8>> DownloadFile(const FString& URL, const FProgressDelegate& OnProgress);

protected:
	/**
	 * Gets the content size of a file at the specified URL
	 * @param URL URL of the file
	 * @return A future holding the file size
	 */
	TFuture<int64> GetContentSize(const FString& URL);

	/** A weak pointer to the HTTP request being used for the download */
#if UE_VERSION_NEWER_THAN(4, 26, 0)
	TWeakPtr<IHttpRequest, ESPMode::ThreadSafe> HttpRequestPtr;
#else
	TWeakPtr<IHttpRequest> HttpRequestPtr;
#endif

	/** A flag indicating whether the download has been canceled */
	bool bCanceled;
};
