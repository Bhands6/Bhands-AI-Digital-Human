// Copyright Epic Games, Inc. All Rights Reserved.

#include "HPSW.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "IWebSocket.h"
#include "WebSocketsModule.h"
#include "HTTPWebSocketManager.h"
#include "HttpModule.h"

#define LOCTEXT_NAMESPACE "FHPSWModule"

void FHPSWModule::StartupModule()
{
	UE_LOG(LogTemp, Log, TEXT("HTTPWebSocketPlugin module starting up"));

	// 确保所需模块已加载
	FModuleManager::Get().LoadModuleChecked("HTTP");
	FModuleManager::Get().LoadModuleChecked("WebSockets");
}

void FHPSWModule::ShutdownModule()
{
	 UE_LOG(LogTemp, Log, TEXT("HTTPWebSocketPlugin module shutting down"));
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FHPSWModule, HPSW)