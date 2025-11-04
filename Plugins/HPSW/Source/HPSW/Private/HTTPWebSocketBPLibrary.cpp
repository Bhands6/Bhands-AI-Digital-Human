// Fill out your copyright notice in the Description page of Project Settings.


#include "HTTPWebSocketBPLibrary.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Engine/Engine.h"
#include  "HPSW.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "JsonObjectWrapper.h"
#include "HttpModule.h"
#include <JsonObjectConverter.h>



UHTTPWebSocketManager* UHTTPWebSocketBPLibrary::CreateNetworkManager(UObject* WorldContextObject)
{
    UWorld* World = GEngine->GetWorldFromContextObject(WorldContextObject, EGetWorldErrorMode::LogAndReturnNull);
    if (!World)
    {
        return nullptr;
    }

    UHTTPWebSocketManager* Manager = NewObject<UHTTPWebSocketManager>();
    return Manager;
}

UHttpTool* UHTTPWebSocketBPLibrary::CreateHttpworkManager(UObject* WorldContextObject)
{
    UWorld* World = GEngine->GetWorldFromContextObject(WorldContextObject, EGetWorldErrorMode::LogAndReturnNull);
    if (!World)
    {
        return nullptr;
    }

    UHttpTool* Manager = NewObject<UHttpTool>();
    return Manager;
}

FString UHTTPWebSocketBPLibrary::CreateJsonString(const TMap<FString, FString>& Data)
{
    TSharedPtr<FJsonObject> JsonObject = MakeShareable(new FJsonObject);

    for (const auto& Item : Data)
    {
        JsonObject->SetStringField(Item.Key, Item.Value);
    }

    FString OutputString;
    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&OutputString);
    FJsonSerializer::Serialize(JsonObject.ToSharedRef(), Writer);

    return OutputString;
}

bool UHTTPWebSocketBPLibrary::ParseJsonString(const FString& JsonString, TMap<FString, FString>& OutData)
{
    TSharedPtr<FJsonObject> JsonObject;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonString);

    if (FJsonSerializer::Deserialize(Reader, JsonObject) && JsonObject.IsValid())
    {
        OutData.Empty();

        for (const auto& Field : JsonObject->Values)
        {
            FString Value;
            if (Field.Value->TryGetString(Value))
            {
                OutData.Add(Field.Key, Value);
            }
        }
        return true;
    }

    return false;
}

TMap<FString, FString> UHTTPWebSocketBPLibrary::CreateStandardHeaders(const FString& ContentType, const FString& AuthToken)
{
    TMap<FString, FString> Headers;

    if (!ContentType.IsEmpty())
    {
        Headers.Add("Content-Type", ContentType);
    }

    if (!AuthToken.IsEmpty())
    {
        Headers.Add("Authorization", FString::Printf(TEXT("Bearer %s"), *AuthToken));
    }

    Headers.Add("User-Agent", "UnrealEngine/1.0");

    return Headers;
}
