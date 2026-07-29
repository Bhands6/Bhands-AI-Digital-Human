// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "HTTPWebSocketManager.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "Serialization/JsonSerializer.h"
#include "HttpFwd.h"
#include "Json.h"
#include "HttpTool.h"
#include "UObject/NoExportTypes.h"
#include "HTTPWebSocketBPLibrary.generated.h"



/**
 * 
 */
UCLASS()
class HPSW_API UHTTPWebSocketBPLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
	

public:
    // 创建网络管理器实例
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket", meta = (DisplayName = "Create Network Manager", DefaultToSelf = "WorldContextObject"))
    static UHTTPWebSocketManager* CreateNetworkManager(UObject* WorldContextObject);

    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket", meta = (DisplayName = "Create Http Manager", DefaultToSelf = "WorldContextObject"))
    static UHttpTool* CreateHttpworkManager(UObject* WorldContextObject);

    // 简单的 JSON 序列化
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    static FString CreateJsonString(const TMap<FString, FString>& Data);

    // 解析 JSON 字符串
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    static bool ParseJsonString(const FString& JsonString, TMap<FString, FString>& OutData);

    // 创建标准请求头
    UFUNCTION(BlueprintCallable, Category = "HTTPWebSocket")
    static TMap<FString, FString> CreateStandardHeaders(const FString& ContentType = "application/json", const FString& AuthToken = "");
};
