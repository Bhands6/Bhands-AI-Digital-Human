// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "HPSW.h"
#include "Interfaces/IHttpRequest.h"
#include "IWebSocket.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "HTTPWebSocketManager.generated.h"

// 请求类型枚举
UENUM(BlueprintType)
enum class ERequestTypes : uint8
{
    GET     UMETA(DisplayName = "GET"),
    POST    UMETA(DisplayName = "POST"),
    PUT     UMETA(DisplayName = "PUT"),
    DELETE  UMETA(DisplayName = "DELETE")
};

// 协议类型枚举
UENUM(BlueprintType)
enum class EProtocolType : uint8
{
    HTTP    UMETA(DisplayName = "HTTP"),
    HTTPS   UMETA(DisplayName = "HTTPS"),
    WS      UMETA(DisplayName = "WebSocket"),
    WSS     UMETA(DisplayName = "Secure WebSocket")
};

// 委托声明
DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnHTTPResponse, int32, RequestId, int32, ResponseCode, const FString&, ResponseContent);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnHTTPError, int32, RequestId, const FString&, ErrorMessage);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnWebSocketConnected, int32, ConnectionId, const FString&, Message);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnWebSocketMessage, int32, ConnectionId, const FString&, Message);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnWebSocketError, int32, ConnectionId, const FString&, ErrorType, const FString&, ErrorMessage);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnWebSocketClosed, int32, ConnectionId, int32, StatusCode);
/**
 * 
 */
UCLASS()
class HPSW_API UHTTPWebSocketManager : public UObject
{
	GENERATED_BODY()

public:
    UHTTPWebSocketManager();


public:
    // HTTP/HTTPS 请求
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    int32 SendHTTPRequest(
        ERequestTypes RequestType,
        const FString& URL,
        const TMap<FString, FString>& Headers, 
        const FString& Content
    );

    // WebSocket 连接
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    int32 CreateWebSocketConnection(
        const FString& URL,
        const TMap<FString, FString>& Headers
    );

    // WebSocket 发送消息
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    bool SendWebSocketMessage(int32 ConnectionId, const FString& Message);

    // 关闭 WebSocket 连接
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    void CloseWebSocketConnection(int32 ConnectionId);

    // 取消 HTTP 请求
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    void CancelHTTPRequest(int32 RequestId);

    // 检查 WebSocket 连接状态
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    bool IsWebSocketConnected(int32 ConnectionId);

    //// 委托
    UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket")
    FOnHTTPResponse OnHTTPResponse;

    UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket")
    FOnHTTPError OnHTTPError;

    UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket")
    FOnWebSocketConnected OnWebSocketConnected;

    UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket")
    FOnWebSocketMessage OnWebSocketMessage;

    UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket")
    FOnWebSocketError OnWebSocketError;

    UPROPERTY(BlueprintAssignable, Category = "HTTPWebSocket")
    FOnWebSocketClosed OnWebSocketClosed;


private:
    // HTTP 请求处理
    void HandleHTTPResponse(FHttpRequestPtr Request, FHttpResponsePtr Response, bool bWasSuccessful, int32 RequestId);

    // WebSocket 回调
    void OnWebSocketConnectedInternal(int32 ConnectionId);
    void OnWebSocketConnectionError(int32 ConnectionId, const FString& Error);
    void OnWebSocketClosedInternal(int32 ConnectionId, int32 StatusCode, const FString& Reason, bool bWasClean);
    void OnWebSocketMessageReceived(int32 ConnectionId, const FString& Message);

    // ID 管理
    int32 GetNextRequestId();
    int32 GetNextConnectionId();

    TMap <int32, TSharedPtr<IHttpRequest>> ActiveHTTPRequests;
    TMap<int32, TSharedPtr<IWebSocket>> ActiveWebSockets;

    int32 NextRequestId;
    int32 NextConnectionId;
	
};
