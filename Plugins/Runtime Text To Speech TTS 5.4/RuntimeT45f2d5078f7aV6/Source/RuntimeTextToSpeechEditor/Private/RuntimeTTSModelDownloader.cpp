// Georgy Treshchev 2025.

#include "RuntimeTTSModelDownloader.h"

#include "HttpModule.h"
#include "RuntimeTTSEditorModule.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "Misc/FileHelper.h"

constexpr float TTS_RequestTimeout = 100.0f;

FRuntimeTTSModelDownloader::~FRuntimeTTSModelDownloader()
{
	UE_LOG(LogEditorRuntimeTTS, Log, TEXT("Text to speech model downloader destroyed"));
}

FRuntimeTTSModelDownloader::FRuntimeTTSModelDownloader()
	: bCanceled(false)
{
}

TFuture<TTuple<TArray<uint8>, FString>> FRuntimeTTSModelDownloader::DownloadModel(const FString& ModelDataURL, const FString& ModelConfigURL, const FProgressDelegate& OnProgress)
{
	TWeakPtr<FRuntimeTTSModelDownloader> WeakThisPtr = AsShared();
	TSharedPtr<TPromise<TTuple<TArray<uint8>, FString>>> PromisePtr = MakeShared<TPromise<TTuple<TArray<uint8>, FString>>>();
	
	DownloadModelData(ModelDataURL, OnProgress).Next([WeakThisPtr, ModelDataURL, ModelConfigURL, PromisePtr](TArray<uint8> ModelData)
	{
		TSharedPtr<FRuntimeTTSModelDownloader> SharedThis = WeakThisPtr.Pin();
		if (!SharedThis.IsValid())
		{
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to download model from %s: download object is invalid"), *ModelDataURL);
			return PromisePtr->SetValue(TTuple<TArray<uint8>, FString>(ModelData, FString()));
		}
		if (ModelData.Num() <= 0)
		{
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to download model from %s: model data is empty"), *ModelDataURL);
			return PromisePtr->SetValue(TTuple<TArray<uint8>, FString>(ModelData, FString()));
		}

		// Model config is small so we can skip the progress delegate consideration
		SharedThis->DownloadModelConfig(ModelConfigURL, FProgressDelegate()).Next([WeakThisPtr, ModelData = MoveTemp(ModelData), PromisePtr](FString ModelConfig) mutable
		{
			PromisePtr->SetValue(TTuple<TArray<uint8>, FString>(MoveTemp(ModelData), ModelConfig));
		});
	});

	return PromisePtr->GetFuture();
}

void FRuntimeTTSModelDownloader::CancelDownload()
{
	bCanceled = true;
	if (HttpRequestPtr.IsValid())
	{
#if UE_VERSION_NEWER_THAN(4, 26, 0)
		const TSharedPtr<IHttpRequest, ESPMode::ThreadSafe> HttpRequest = HttpRequestPtr.Pin();
#else
		const TSharedPtr<IHttpRequest> HttpRequest = HttpRequestPtr.Pin();
#endif

		HttpRequest->CancelRequest();
	}
	UE_LOG(LogEditorRuntimeTTS, Warning, TEXT("Download canceled"));
}

TFuture<TArray<uint8>> FRuntimeTTSModelDownloader::DownloadModelData(const FString& ModelDataURL, const FProgressDelegate& OnProgress)
{
	return DownloadFile(ModelDataURL, OnProgress);
}

TFuture<FString> FRuntimeTTSModelDownloader::DownloadModelConfig(const FString& ModelConfigURL, const FProgressDelegate& OnProgress)
{
	return DownloadFile(ModelConfigURL, OnProgress).Next([ModelConfigURL](TArray<uint8> ModelData)
	{
		if (ModelData.Num() <= 0)
		{
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to download model config from %s: model data is empty"), *ModelConfigURL);
			return FString();
		}

		FString Config;
		FFileHelper::BufferToString(Config, ModelData.GetData(), ModelData.Num());
		return Config;
	});
}

TFuture<TArray<uint8>> FRuntimeTTSModelDownloader::DownloadFile(const FString& URL, const FProgressDelegate& OnProgress)
{
	TWeakPtr<FRuntimeTTSModelDownloader> WeakThisPtr = AsShared();
	TSharedPtr<TPromise<TArray<uint8>>> PromisePtr = MakeShared<TPromise<TArray<uint8>>>();

	GetContentSize(URL).Next([WeakThisPtr, URL, OnProgress, PromisePtr](int64 ContentSize)
	{
		TSharedPtr<FRuntimeTTSModelDownloader> SharedThis = WeakThisPtr.Pin();
		if (!SharedThis.IsValid())
		{
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to download file from %s: download object is invalid"), *URL);
			PromisePtr->SetValue(TArray<uint8>());
			return;
		}

		/*if (ContentSize <= 0)
		{
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to download file from %s: content size is %lld, expected > 0"), *URL, ContentSize);
			PromisePtr->SetValue(TArray<uint8>());
			return;
		}*/

#if UE_VERSION_NEWER_THAN(4, 26, 0)
		const TSharedRef<IHttpRequest, ESPMode::ThreadSafe> HttpRequestRef = FHttpModule::Get().CreateRequest();
#else
		const TSharedRef<IHttpRequest> HttpRequestRef = FHttpModule::Get().CreateRequest();
#endif

		HttpRequestRef->SetVerb("GET");
		HttpRequestRef->SetURL(URL);
		HttpRequestRef->SetHeader("Accept", "application/octet-stream");

#if UE_VERSION_NEWER_THAN(4, 26, 0)
		HttpRequestRef->SetTimeout(TTS_RequestTimeout);
#endif

		HttpRequestRef->
#if UE_VERSION_OLDER_THAN(5, 4, 0)
			OnRequestProgress().BindLambda([WeakThisPtr, ContentSize, OnProgress](FHttpRequestPtr Request, int32 BytesSent, int32 BytesReceived)
#else
			OnRequestProgress64().BindLambda([WeakThisPtr, ContentSize, OnProgress](FHttpRequestPtr Request, uint64 BytesSent, uint64 BytesReceived)
#endif
			{
				TSharedPtr<FRuntimeTTSModelDownloader> SharedThis = WeakThisPtr.Pin();
				if (SharedThis.IsValid() && !SharedThis->bCanceled && Request.IsValid())
				{
					const float Progress = ContentSize <= 0	? 0.0f : static_cast<float>(BytesReceived) / ContentSize;
					UE_LOG(LogEditorRuntimeTTS, Log, TEXT("Downloaded %lld bytes of file from %s. Overall: %lld, Progress: %f"), static_cast<int64>(BytesReceived), *Request->GetURL(), ContentSize, Progress);
					if (OnProgress)
					{
						OnProgress(FTTSDownloadProgress{static_cast<int64>(BytesReceived), ContentSize});
					}
				}
			});

		HttpRequestRef->OnProcessRequestComplete().BindLambda([WeakThisPtr, URL, PromisePtr](const FHttpRequestPtr& Request, const FHttpResponsePtr& Response, const bool bSucceeded)
		{
			TSharedPtr<FRuntimeTTSModelDownloader> InternalSharedThis = WeakThisPtr.Pin();
			if (!InternalSharedThis.IsValid() || InternalSharedThis->bCanceled || !bSucceeded || !Response.IsValid() || Response->GetResponseCode() != EHttpResponseCodes::Ok || Response->GetContentLength() <= 0)
			{
				UE_LOG(LogEditorRuntimeTTS, Warning, TEXT("Failed to download file from %s"), *URL);
				PromisePtr->SetValue(TArray<uint8>());
				return;
			}

			UE_LOG(LogEditorRuntimeTTS, Log, TEXT("Downloaded file from %s"), *URL);
			PromisePtr->SetValue(Response->GetContent());
		});

		if (!HttpRequestRef->ProcessRequest())
		{
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to get size of file from %s: request failed"), *URL);
			return PromisePtr->SetValue(TArray<uint8>());
		}

		SharedThis->HttpRequestPtr = HttpRequestRef;
	});

	return PromisePtr->GetFuture();
}

TFuture<int64> FRuntimeTTSModelDownloader::GetContentSize(const FString& URL)
{
	TSharedPtr<TPromise<int64>> PromisePtr = MakeShared<TPromise<int64>>();

#if UE_VERSION_NEWER_THAN(4, 26, 0)
	const TSharedRef<IHttpRequest, ESPMode::ThreadSafe> HttpRequestRef = FHttpModule::Get().CreateRequest();
#else
	const TSharedRef<IHttpRequest> HttpRequestRef = FHttpModule::Get().CreateRequest();
#endif

	HttpRequestRef->SetVerb("HEAD");
	HttpRequestRef->SetURL(URL);

#if UE_VERSION_NEWER_THAN(4, 26, 0)
	HttpRequestRef->SetTimeout(TTS_RequestTimeout);
#endif

	HttpRequestRef->OnProcessRequestComplete().BindLambda([PromisePtr, URL](const FHttpRequestPtr& Request, const FHttpResponsePtr& Response, const bool bSucceeded)
	{
		if (!bSucceeded || !Response.IsValid())
		{
			UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to get size of file from %s: request failed"), *URL);
			PromisePtr->SetValue(0);
			return;
		}

		const int64 ContentLength = FCString::Atoi64(*Response->GetHeader("Content-Length"));
		if (ContentLength <= 0)
		{
			UE_LOG(LogEditorRuntimeTTS, Warning, TEXT("Failed to get size of file from %s: content length is %lld, expected > 0"), *URL, ContentLength);
			PromisePtr->SetValue(0);
			return;
		}

		UE_LOG(LogEditorRuntimeTTS, Log, TEXT("Got size of file from %s: %lld"), *URL, ContentLength);
		PromisePtr->SetValue(ContentLength);
	});

	if (!HttpRequestRef->ProcessRequest())
	{
		UE_LOG(LogEditorRuntimeTTS, Error, TEXT("Failed to get size of file from %s: request failed"), *URL);
		return MakeFulfilledPromise<int64>(0).GetFuture();
	}

	HttpRequestPtr = HttpRequestRef;
	return PromisePtr->GetFuture();
}
