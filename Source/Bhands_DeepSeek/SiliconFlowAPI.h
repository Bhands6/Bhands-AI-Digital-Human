// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "HTTPWebSocketManager.h"
#include "SiliconFlowAPI.generated.h"


// 消息角色枚举
UENUM(BlueprintType)
enum class ESiliconFlowRole : uint8
{
    System    UMETA(DisplayName = "System"),
    User      UMETA(DisplayName = "User"),
    Assistant UMETA(DisplayName = "Assistant")
};

// 消息结构
USTRUCT(BlueprintType)
struct FSiliconFlowMessage
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    ESiliconFlowRole Role;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    FString Content;
};

// 请求参数结构
USTRUCT(BlueprintType)
struct FSiliconFlowRequest
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    FString Model = "deepseek-ai/DeepSeek-V3.1";

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    TArray<FSiliconFlowMessage> Messages;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    int32 MaxTokens = 8192;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    float Temperature = 0.7f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    float TopP = 0.9f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SiliconFlow")
    bool Stream = false;
};

// 响应结构
USTRUCT(BlueprintType)
struct FSiliconFlowResponse
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadOnly, Category = "SiliconFlow")
    FString ID;

    UPROPERTY(BlueprintReadOnly, Category = "SiliconFlow")
    FString Object;

    UPROPERTY(BlueprintReadOnly, Category = "SiliconFlow")
    int32 Created;

    UPROPERTY(BlueprintReadOnly, Category = "SiliconFlow")
    FString Model;

    UPROPERTY(BlueprintReadOnly, Category = "SiliconFlow")
    TArray<FSiliconFlowMessage> Choices;

    UPROPERTY(BlueprintReadOnly, Category = "SiliconFlow")
    FString ErrorMessage;

    UPROPERTY(BlueprintReadOnly, Category = "SiliconFlow")
    bool bSuccess;
};

// 委托声明
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSiliconFlowResponse, const FSiliconFlowResponse&, Response);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSiliconFlowError, const FString&, ErrorMessage);

/**
 * 
 */
UCLASS(BlueprintType, Blueprintable)
class BHANDS_DEEPSEEK_API USiliconFlowAPI : public UObject
{
	GENERATED_BODY()


public:
    USiliconFlowAPI();

    // 设置 API Token
    UFUNCTION(BlueprintCallable, Category = "SiliconFlow")
    void SetAPIToken(const FString& Token);

    // 发送聊天消息
    UFUNCTION(BlueprintCallable, Category = "SiliconFlow")
    void SendChatMessage(const FString& Message, const FString& Model = "deepseek-ai/DeepSeek-V3.1");

    // 发送自定义请求
    UFUNCTION(BlueprintCallable, Category = "SiliconFlow")
    void SendCustomRequest(const FSiliconFlowRequest& Request);

    // 创建用户消息
    UFUNCTION(BlueprintCallable, Category = "SiliconFlow")
    static FSiliconFlowMessage CreateUserMessage(const FString& Content);

    // 创建助手消息
    UFUNCTION(BlueprintCallable, Category = "SiliconFlow")
    static FSiliconFlowMessage CreateAssistantMessage(const FString& Content);

    // 创建系统消息
    UFUNCTION(BlueprintCallable, Category = "SiliconFlow")
    static FSiliconFlowMessage CreateSystemMessage(const FString& Content);

    // 委托
    UPROPERTY(BlueprintAssignable, Category = "SiliconFlow")
    FOnSiliconFlowResponse OnResponseReceived;

    UPROPERTY(BlueprintAssignable, Category = "SiliconFlow")
    FOnSiliconFlowError OnErrorReceived;

private:
    // HTTP 响应处理
    UFUNCTION()
    void HandleHTTPResponse(int32 RequestId, int32 ResponseCode, const FString& ResponseContent);

    UFUNCTION()
    void HandleHTTPError(int32 RequestId, const FString& ErrorMessage);

    // 解析响应
    FSiliconFlowResponse ParseResponse(const FString& JsonResponse);
    FSiliconFlowResponse ParseErrorResponse(const FString& JsonResponse);

    // 角色转换为字符串
    FString RoleToString(ESiliconFlowRole Role);
    ESiliconFlowRole StringToRole(const FString& RoleString);

    UPROPERTY()
    UHTTPWebSocketManager* NetworkManager;

    FString APIToken;
    FString BaseURL = "https://api.siliconflow.cn/v1/chat/completions";
	
};
