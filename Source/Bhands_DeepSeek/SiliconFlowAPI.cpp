// Fill out your copyright notice in the Description page of Project Settings.


#include "SiliconFlowAPI.h"
#include "HTTPWebSocketBPLibrary.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Serialization/JsonWriter.h"



USiliconFlowAPI::USiliconFlowAPI()
{
	NetworkManager = nullptr;
	APIToken = "";
}

void USiliconFlowAPI::SetAPIToken(const FString& Token)
{
    APIToken = Token;
}

void USiliconFlowAPI::SendChatMessage(const FString& Message, const FString& Model)
{
    if (APIToken.IsEmpty())
    {
        UE_LOG(LogTemp, Error, TEXT("SiliconFlow API Token is not set!"));
        OnErrorReceived.Broadcast("API Token is not set");
        return;
    }

    if (!NetworkManager)
    {
        NetworkManager = UHTTPWebSocketBPLibrary::CreateNetworkManager(this);
        if (NetworkManager)
        {
            NetworkManager->OnHTTPResponse.AddDynamic(this, &USiliconFlowAPI::HandleHTTPResponse);
            NetworkManager->OnHTTPError.AddDynamic(this, &USiliconFlowAPI::HandleHTTPError);
        }
    }

    // 构建请求
    FSiliconFlowRequest Request;
    Request.Model = Model;
    Request.Messages.Add(CreateUserMessage(Message));

    SendCustomRequest(Request);
}

void USiliconFlowAPI::SendCustomRequest(const FSiliconFlowRequest& Request)
{
    if (APIToken.IsEmpty() || !NetworkManager)
    {
        UE_LOG(LogTemp, Error, TEXT("SiliconFlow API is not properly initialized!"));
        return;
    }

    // 构建请求头
    TMap<FString, FString> Headers;
    Headers.Add("Authorization", "Bearer " + APIToken);
    Headers.Add("Content-Type", "application/json");

    // 构建请求体
    TSharedPtr<FJsonObject> RequestObject = MakeShareable(new FJsonObject);

    // 设置模型
    RequestObject->SetStringField("model", Request.Model);

    // 设置消息数组
    TArray<TSharedPtr<FJsonValue>> MessagesArray;
    for (const FSiliconFlowMessage& Message : Request.Messages)
    {
        TSharedPtr<FJsonObject> MessageObject = MakeShareable(new FJsonObject);
        MessageObject->SetStringField("role", RoleToString(Message.Role));
        MessageObject->SetStringField("content", Message.Content);

        MessagesArray.Add(MakeShareable(new FJsonValueObject(MessageObject)));
    }
    RequestObject->SetArrayField("messages", MessagesArray);

    // 设置其他参数
    RequestObject->SetNumberField("max_tokens", Request.MaxTokens);
    RequestObject->SetNumberField("temperature", Request.Temperature);
    RequestObject->SetNumberField("top_p", Request.TopP);
    RequestObject->SetBoolField("stream", Request.Stream);

    // 序列化为字符串
    FString RequestBody;
    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&RequestBody);
    FJsonSerializer::Serialize(RequestObject.ToSharedRef(), Writer);

    // 发送请求
    NetworkManager->SendHTTPRequest(ERequestTypes::POST, BaseURL, Headers, RequestBody);
}

FSiliconFlowMessage USiliconFlowAPI::CreateUserMessage(const FString& Content)
{
    FSiliconFlowMessage Message;
    Message.Role = ESiliconFlowRole::User;
    Message.Content = Content;
    return Message;
}

FSiliconFlowMessage USiliconFlowAPI::CreateAssistantMessage(const FString& Content)
{
    FSiliconFlowMessage Message;
    Message.Role = ESiliconFlowRole::Assistant;
    Message.Content = Content;
    return Message;
}

FSiliconFlowMessage USiliconFlowAPI::CreateSystemMessage(const FString& Content)
{
    FSiliconFlowMessage Message;
    Message.Role = ESiliconFlowRole::System;
    Message.Content = Content;
    return Message;
}

void USiliconFlowAPI::HandleHTTPResponse(int32 RequestId, int32 ResponseCode, const FString& ResponseContent)
{
    UE_LOG(LogTemp, Log, TEXT("SiliconFlow Response [%d]: %s"), ResponseCode, *ResponseContent);

    FSiliconFlowResponse Response = ParseResponse(ResponseContent);
    Response.bSuccess = true;

    OnResponseReceived.Broadcast(Response);
}

void USiliconFlowAPI::HandleHTTPError(int32 RequestId, const FString& ErrorMessage)
{
    UE_LOG(LogTemp, Error, TEXT("SiliconFlow Error: %s"), *ErrorMessage);

    FSiliconFlowResponse ErrorResponse;
    ErrorResponse.bSuccess = false;
    ErrorResponse.ErrorMessage = ErrorMessage;

    OnResponseReceived.Broadcast(ErrorResponse);
    OnErrorReceived.Broadcast(ErrorMessage);
}

FSiliconFlowResponse USiliconFlowAPI::ParseResponse(const FString& JsonResponse)
{
    FSiliconFlowResponse Response;
    Response.bSuccess = false;

    TSharedPtr<FJsonObject> JsonObject;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonResponse);

    if (FJsonSerializer::Deserialize(Reader, JsonObject) && JsonObject.IsValid())
    {
        // 检查是否有错误
        if (JsonObject->HasField("error"))
        {
            return ParseErrorResponse(JsonResponse);
        }

        // 解析基本字段
        Response.ID = JsonObject->GetStringField("id");
        Response.Object = JsonObject->GetStringField("object");
        Response.Created = JsonObject->GetIntegerField("created");
        Response.Model = JsonObject->GetStringField("model");

        // 解析 choices 数组
        const TArray<TSharedPtr<FJsonValue>>* ChoicesArray;
        if (JsonObject->TryGetArrayField("choices", ChoicesArray))
        {
            for (const TSharedPtr<FJsonValue>& ChoiceValue : *ChoicesArray)
            {
                TSharedPtr<FJsonObject> ChoiceObject = ChoiceValue->AsObject();
                if (ChoiceObject.IsValid())
                {
                    TSharedPtr<FJsonObject> MessageObject = ChoiceObject->GetObjectField("message");
                    if (MessageObject.IsValid())
                    {
                        FSiliconFlowMessage Message;
                        Message.Role = StringToRole(MessageObject->GetStringField("role"));
                        Message.Content = MessageObject->GetStringField("content");
                        Response.Choices.Add(Message);
                    }
                }
            }
        }

        Response.bSuccess = true;
    }
    else
    {
        Response.ErrorMessage = "Failed to parse response JSON";
    }

    return Response;
}

FSiliconFlowResponse USiliconFlowAPI::ParseErrorResponse(const FString& JsonResponse)
{
    FSiliconFlowResponse Response;
    Response.bSuccess = false;

    TSharedPtr<FJsonObject> JsonObject;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonResponse);

    if (FJsonSerializer::Deserialize(Reader, JsonObject) && JsonObject.IsValid())
    {
        TSharedPtr<FJsonObject> ErrorObject = JsonObject->GetObjectField("error");
        if (ErrorObject.IsValid())
        {
            Response.ErrorMessage = ErrorObject->GetStringField("message");
        }
        else
        {
            Response.ErrorMessage = "Unknown error occurred";
        }
    }
    else
    {
        Response.ErrorMessage = "Failed to parse error response";
    }

    return Response;
}

FString USiliconFlowAPI::RoleToString(ESiliconFlowRole Role)
{
    switch (Role)
    {
    case ESiliconFlowRole::System: return "system";
    case ESiliconFlowRole::User: return "user";
    case ESiliconFlowRole::Assistant: return "assistant";
    default: return "user";
    }
}

ESiliconFlowRole USiliconFlowAPI::StringToRole(const FString& RoleString)
{
    if (RoleString.Equals("system", ESearchCase::IgnoreCase))
        return ESiliconFlowRole::System;
    else if (RoleString.Equals("assistant", ESearchCase::IgnoreCase))
        return ESiliconFlowRole::Assistant;
    else
        return ESiliconFlowRole::User;
}
