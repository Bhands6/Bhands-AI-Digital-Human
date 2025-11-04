// Fill out your copyright notice in the Description page of Project Settings.


#include "HTTPWebSocketManager.h"
#include  "HPSW.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "IWebSocket.h"
#include "WebSocketsModule.h"
#include "HttpModule.h"



UHTTPWebSocketManager::UHTTPWebSocketManager()
{
    NextRequestId = 1;
    NextConnectionId = 1;
}

int32 UHTTPWebSocketManager::SendHTTPRequest(
    ERequestTypes RequestType,
    const FString& URL,
    const TMap<FString, FString>& Headers,
    const FString& Content)
{
    // 创建 HTTP 请求
    TSharedRef<IHttpRequest> HttpRequest = FHttpModule::Get().CreateRequest();

    // 设置请求方法
    FString Verb;
    switch (RequestType)
    {
    case ERequestTypes::GET:
        Verb = "GET";
        break;
    case ERequestTypes::POST:
        Verb = "POST";
        break;
    case ERequestTypes::PUT:
        Verb = "PUT";
        break;
    case ERequestTypes::DELETE:
        Verb = "DELETE";
        break;
    default:
        Verb = "GET";
        break;
    }

    HttpRequest->SetVerb(Verb);
    HttpRequest->SetURL(URL);

    // 设置请求头
    for (const auto& Header : Headers)
    {
        HttpRequest->SetHeader(Header.Key, Header.Value);
    }

    // 设置内容
    if (!Content.IsEmpty() && (RequestType == ERequestTypes::POST || RequestType == ERequestTypes::PUT))
    {
        HttpRequest->SetContentAsString(Content);

        // 如果没有设置 Content-Type，默认使用 application/json
        if (!Headers.Contains("Content-Type"))
        {
            HttpRequest->SetHeader("Content-Type", "application/json");
        }
    }

    int32 RequestId = GetNextRequestId();

    // 绑定回调
    HttpRequest->OnProcessRequestComplete().BindUObject(
        this,
        &UHTTPWebSocketManager::HandleHTTPResponse,
        RequestId
    );

    // 保存请求引用
    ActiveHTTPRequests.Add(RequestId,HttpRequest);

    // 发送请求
    HttpRequest->ProcessRequest();

    return RequestId;
}

int32 UHTTPWebSocketManager::CreateWebSocketConnection(
    const FString& URL,
    const TMap<FString, FString>& Headers)
{
    // 确保 WebSocket 模块已加载
    FModuleManager::LoadModuleChecked<FWebSocketsModule>("WebSockets");

    // 转换头信息格式
    TArray<FString> ProtocolArray;
    TMap<FString, FString> HeaderMap = Headers;

    // 创建 WebSocket
    TSharedPtr<IWebSocket> WebSocket = FWebSocketsModule::Get().CreateWebSocket(URL, TArray<FString>(), Headers);

    if (!WebSocket.IsValid())
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to create WebSocket connection to: %s"), *URL);
        return -1;
    }

    int32 ConnectionId = GetNextConnectionId();

    // 绑定回调
    WebSocket->OnConnected().AddLambda([this, ConnectionId]()
        {
            OnWebSocketConnectedInternal(ConnectionId);
        });

    WebSocket->OnConnectionError().AddLambda([this, ConnectionId](const FString& Error)
        {
            OnWebSocketConnectionError(ConnectionId, Error);
        });

    WebSocket->OnClosed().AddLambda([this, ConnectionId](int32 StatusCode, const FString& Reason, bool bWasClean)
        {
            OnWebSocketClosedInternal(ConnectionId, StatusCode, Reason, bWasClean);
        });

    WebSocket->OnMessage().AddLambda([this, ConnectionId](const FString& Message)
        {
            OnWebSocketMessageReceived(ConnectionId, Message);
        });

    // 保存连接
    ActiveWebSockets.Add(ConnectionId, WebSocket);

    // 开始连接
    WebSocket->Connect();

    return ConnectionId;
}

bool UHTTPWebSocketManager::SendWebSocketMessage(int32 ConnectionId, const FString& Message)
{
    if (ActiveWebSockets.Contains(ConnectionId))
    {
        TSharedPtr<IWebSocket> WebSocket = ActiveWebSockets[ConnectionId];
        if (WebSocket.IsValid() && WebSocket->IsConnected())
        {
            WebSocket->Send(Message);
            return true;
        }
    }
    return false;
}

void UHTTPWebSocketManager::CloseWebSocketConnection(int32 ConnectionId)
{
    if (ActiveWebSockets.Contains(ConnectionId))
    {
        TSharedPtr<IWebSocket> WebSocket = ActiveWebSockets[ConnectionId];
        if (WebSocket.IsValid())
        {
            WebSocket->Close();
            ActiveWebSockets.Remove(ConnectionId);
        }
    }
}

void UHTTPWebSocketManager::CancelHTTPRequest(int32 RequestId)
{
    if (ActiveHTTPRequests.Contains(RequestId))
    {
        TSharedPtr<IHttpRequest> HttpRequest = ActiveHTTPRequests[RequestId];
        if (HttpRequest.IsValid())
        {
            HttpRequest->CancelRequest();
        }
        ActiveHTTPRequests.Remove(RequestId);
    }
}

bool UHTTPWebSocketManager::IsWebSocketConnected(int32 ConnectionId)
{
    if (ActiveWebSockets.Contains(ConnectionId))
    {
        TSharedPtr<IWebSocket> WebSocket = ActiveWebSockets[ConnectionId];
        return WebSocket.IsValid() && WebSocket->IsConnected();
    }
    return false;
}

void UHTTPWebSocketManager::HandleHTTPResponse(FHttpRequestPtr Request, FHttpResponsePtr Response, bool bWasSuccessful, int32 RequestId)
{
    // 从活动请求中移除
    ActiveHTTPRequests.Remove(RequestId);

    if (!bWasSuccessful || !Response.IsValid())
    {
        FString ErrorMessage = "Request failed";
        if (Response.IsValid())
        {
            ErrorMessage = FString::Printf(TEXT("HTTP Error: %d"), Response->GetResponseCode());
        }

        OnHTTPError.Broadcast(RequestId, ErrorMessage);
        return;
    }

    int32 ResponseCode = Response->GetResponseCode();
    FString ResponseContent = Response->GetContentAsString();

    // 检查 HTTP 状态码
    if (ResponseCode >= 200 && ResponseCode < 300)
    {
        OnHTTPResponse.Broadcast(RequestId, ResponseCode, ResponseContent);
    }
    else
    {
        OnHTTPError.Broadcast(RequestId, FString::Printf(TEXT("HTTP %d: %s"), ResponseCode, *ResponseContent));
    }
}

void UHTTPWebSocketManager::OnWebSocketConnectedInternal(int32 ConnectionId)
{
    OnWebSocketConnected.Broadcast(ConnectionId, TEXT("Connected successfully"));
}

void UHTTPWebSocketManager::OnWebSocketConnectionError(int32 ConnectionId, const FString& Error)
{
    OnWebSocketError.Broadcast(ConnectionId, TEXT("Connection Error"), Error);
    ActiveWebSockets.Remove(ConnectionId);
}

void UHTTPWebSocketManager::OnWebSocketClosedInternal(int32 ConnectionId, int32 StatusCode, const FString& Reason, bool bWasClean)
{
    OnWebSocketClosed.Broadcast(ConnectionId, StatusCode);
    ActiveWebSockets.Remove(ConnectionId);
}

void UHTTPWebSocketManager::OnWebSocketMessageReceived(int32 ConnectionId, const FString& Message)
{
    OnWebSocketMessage.Broadcast(ConnectionId, Message);
}

int32 UHTTPWebSocketManager::GetNextRequestId()
{
    return NextRequestId++;
}

int32 UHTTPWebSocketManager::GetNextConnectionId()
{
    return NextConnectionId++;
}