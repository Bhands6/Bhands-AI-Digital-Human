// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Interfaces/IHttpRequest.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "Serialization/JsonSerializer.h"
#include "HttpFwd.h"
#include "Json.h"
#include <JsonObjectConverter.h>
#include "Serialization/JsonSerializer.h"
#include "Misc/OutputDevice.h"
#include "Misc/FileHelper.h"
#include "HttpTool.generated.h"


//UENUM(BlueprintType)
//enum class EHttpFailureReason : uint8
//{
//
//    ConnectionFailed UMETA(DisplayName = "连接失败"),
//    Timeout UMETA(DisplayName = "请求超时"),
//    InvalidResponse UMETA(DisplayName = "无效响应")
//};

 //请求类型枚举
UENUM(BlueprintType)
enum class ERequestType : uint8
{
	GET     UMETA(DisplayName = "GET"),
	POST    UMETA(DisplayName = "POST"),
	PUT     UMETA(DisplayName = "PUT"),
	DELETE  UMETA(DisplayName = "DELETE")
};

// 委托声明
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnHTTPResponses, const FString&, ResponseContent, bool, bSuccess);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHTTPErrors, const FString&, ErrorMessage);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnStreamTextDelta, const FString&, DeltaText, bool, IsStop);

//DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnAIResponseReceived, const FString&, ResponseContent, bool, bSuccess);
/**
 *
 */
UCLASS()
class HPSW_API UHttpTool : public UObject
{
	GENERATED_BODY()

	//正确响应代码
   //public:
   //    UFUNCTION(BlueprintCallable, Category = "AI")
   //    void SendChatRequest(const FString& UserMessage);
   //
   //    UPROPERTY(BlueprintAssignable)
   //    FOnAIResponseReceived OnAIResponseReceived;
   //
   //private:
   //    void OnHttpRequestCompletes(FHttpRequestPtr Request, FHttpResponsePtr Response, bool bWasSuccessful);

   //-----------------------------------------------------------------------------------------------------------------------


public:
	// HTTP/HTTPS 请求
	UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket_Bhnads")
	void SendHTTPRequest(
		ERequestType RequestType,
		const FString& URL,
		const TMap<FString, FString>& Headers,
		const FString& Model,
		const FString& Role,
		const FString& UseMessage,
		bool Stream);

	UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket_Bhnads")
	FString CastStringMsg(const FString& Msg);

	//FString ParseStreamResponse(const FString& ResponseContent);
	//FString ProcessEventData(const FString& EventType, const FString& JsonData, FString& AccumulatedText);


	// 委托
	UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket_Bhnads")
	FOnHTTPResponses OnHTTPResponses;

	UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket_Bhnads")
	FOnHTTPErrors OnHTTPErrors;

	// 流式文本增量委托
	UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket_Bhnads")
	FOnStreamTextDelta OnStreamTextDelta;



private:
	// HTTP 请求处理
	void HandleHTTPResponse(FHttpRequestPtr Request,FHttpResponsePtr Response, bool bWasSuccessful);

};
