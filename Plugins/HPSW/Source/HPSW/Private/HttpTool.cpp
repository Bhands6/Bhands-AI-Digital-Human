// Fill out your copyright notice in the Description page of Project Settings.


#include "HttpTool.h"
#include  "HPSW.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "JsonObjectWrapper.h"
#include "HttpModule.h"
#include <JsonObjectConverter.h>


void UHttpTool::SendHTTPRequest(
	ERequestType RequestType,
	const FString& URL,
	const TMap<FString, FString>& Headers,
	const FString& Model,
	const FString& Role,
	const FString& UseMessage, 
	bool Stream)
{
	// 创建 HTTP 请求
	TSharedRef<IHttpRequest> HttpRequest = FHttpModule::Get().CreateRequest();

	// 设置请求头
	for (const auto& Header : Headers)
	{
		HttpRequest->SetHeader(Header.Key, Header.Value);
	}

	// 设置请求方法
	FString Verb;
	switch (RequestType)
	{
	case ERequestType::GET:
		Verb = "GET";
		break;
	case ERequestType::POST:
		Verb = "POST";
		break;
	case ERequestType::PUT:
		Verb = "PUT";
		break;
	case ERequestType::DELETE:
		Verb = "DELETE";
		break;
	default:
		Verb = "GET";
		break;
	}
	HttpRequest->SetVerb(Verb);
	HttpRequest->SetURL(URL);
	//创建Json
	TSharedPtr<FJsonObject> RequestBody = MakeShareable(new FJsonObject);
	RequestBody->SetStringField("model", Model);

	TArray<TSharedPtr<FJsonValue>> Messages;
	TSharedPtr<FJsonObject> Message = MakeShareable(new FJsonObject);

	Message->SetStringField("role", Role);
	Message->SetStringField("content", UseMessage);
	Messages.Add(MakeShareable(new FJsonValueObject(Message)));


	RequestBody->SetArrayField("messages", Messages);
	RequestBody->SetNumberField("max_tokens", 8192);
	RequestBody->SetBoolField("stream", Stream);

	FString OutputString;
	TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&OutputString);
	FJsonSerializer::Serialize(RequestBody.ToSharedRef(), Writer);

	// 设置内容
	if (!OutputString.IsEmpty() && (RequestType == ERequestType::POST || RequestType == ERequestType::PUT))
	{
		HttpRequest->SetContentAsString(OutputString);

		// 如果没有设置 Content-Type，默认使用 application/json
		if (!Headers.Contains("Content-Type"))
		{
			HttpRequest->SetHeader("Content-Type", "application/json");
		}
	}
	// 重置状态
	bIsStreamingRequest = Stream;
	TotalBytesReceived = 0;
	PendingData.Empty();
	CurrentEventBlock.Empty();
	CurrentRequest = HttpRequest;

	//绑定回调
	//HttpRequest->OnProcessRequestComplete().BindUObject(this, &UHttpTool::HandleHTTPResponse);
	if (Stream)
	{
		// 流式请求使用进度回调
		HttpRequest->OnRequestProgress().BindUObject(this, &UHttpTool::HandleHTTPProgress);
	}
	// 总是绑定完成回调
	HttpRequest->OnProcessRequestComplete().BindUObject(this, &UHttpTool::HandleHTTPResponse);

	//发送请求
	HttpRequest->ProcessRequest();
}



// 新增进度处理函数
void UHttpTool::HandleHTTPProgress(FHttpRequestPtr Request, int32 BytesSent, int32 BytesReceived)
{
	if (!Request.IsValid() || !bIsStreamingRequest) return;
	// 从请求获取响应
	FHttpResponsePtr Response = Request->GetResponse();
	if (!Response.IsValid()) return;

	// 只处理流式响应
	const TArray<uint8>& Content = Response->GetContent();
	const int32 CurrentContentSize = Content.Num();

	// 如果没有新数据，返回
	if (CurrentContentSize <= TotalBytesReceived) return;

	// 提取新数据块
	const int32 NewSize = CurrentContentSize - TotalBytesReceived;
	const uint8* NewDataPtr = Content.GetData() + TotalBytesReceived;

	// 转换为FString（UTF8编码）
	FString NewData = FString(UTF8_TO_TCHAR(NewDataPtr));

	// 更新总字节数
	TotalBytesReceived = CurrentContentSize;

	// 处理流式数据
	ProcessStreamingData(NewData);
}

// 处理流式数据的函数
void UHttpTool::ProcessStreamingData(const FString& NewData)
{
	// 累积到待处理数据
	PendingData += NewData;

	while (true)
	{
		int32 LineEnd;
		if (!PendingData.FindChar('\n', LineEnd))
		{
			break; // 没有完整行，等待更多数据
		}

		FString Line = PendingData.Mid(0, LineEnd);
		PendingData = PendingData.Mid(LineEnd + 1);

		FString TrimmedLine = Line.TrimStartAndEnd();

		// 关键：空行表示事件块结束
		if (TrimmedLine.IsEmpty())
		{
			if (!CurrentEventBlock.IsEmpty())
			{
				ProcessEventBlock(CurrentEventBlock);
				CurrentEventBlock.Empty();
			}
			continue;
		}

		// 累积到当前事件块（保留原始格式）
		CurrentEventBlock += Line + TEXT("\n");
	}
}

void UHttpTool::ProcessEventBlock(const FString& Block)
{
	// 解析event和data字段
	FString EventType;
	FString EventData;

	TArray<FString> Lines;
	Block.ParseIntoArray(Lines, TEXT("\n"), true);

	for (const FString& Line : Lines)
	{
		if (Line.StartsWith(TEXT("event:")))
		{
			EventType = Line.Mid(6).TrimStartAndEnd();
		}
		else if (Line.StartsWith(TEXT("data:")))
		{
			EventData = Line.Mid(5).TrimStartAndEnd();
		}
	}

	// 处理事件
	if (!EventType.IsEmpty() && !EventData.IsEmpty())
	{
		// 跳过结束标记
		if (EventData == "[DONE]") return;

		// 解析JSON并提取内容
		TSharedPtr<FJsonObject> JsonObject;
		TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(EventData);

		if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
		{
			UE_LOG(LogTemp, Warning, TEXT("Failed to parse JSON: %s"), *EventData);
			return;
		}

		// 根据事件类型处理
		if (EventType == TEXT("content_block_delta"))
		{
			const TSharedPtr<FJsonObject>* DeltaObjectPtr = nullptr;
			if (JsonObject->TryGetObjectField("delta", DeltaObjectPtr) && DeltaObjectPtr != nullptr)
			{
				const TSharedPtr<FJsonObject>& DeltaObject = *DeltaObjectPtr;
				FString DeltaType;
				FString Text;

				if (DeltaObject->TryGetStringField("type", DeltaType) &&
					DeltaType == "text_delta" &&
					DeltaObject->TryGetStringField("text", Text))
				{
					if (!Text.IsEmpty())
					{
						AccumulatedData += Text;
						// 立即广播文本增量
						OnStreamTextDelta.Broadcast(Text, false);
						UE_LOG(LogTemp, Log, TEXT("Delta: %s"), *Text);
					}
				}
			}
		}
		else if (EventType == TEXT("message_start"))
		{
			//  重置累积数据
			AccumulatedData.Empty();
			UE_LOG(LogTemp, Log, TEXT("Message Start: %s"), *EventData);
		}
		else if (EventType == TEXT("message_stop"))
		{
			// 消息结束
			OnStreamTextDelta.Broadcast(TEXT(""), true);
			UE_LOG(LogTemp, Log, TEXT("Message Stop"));
			UE_LOG(LogTemp, Log, TEXT("-----All Message : %s"), *AccumulatedData);

			//  清理
			AccumulatedData.Empty();
		}
	}
}


// 处理非流式响应
void UHttpTool::HandleHTTPResponse(FHttpRequestPtr Request, FHttpResponsePtr Response, bool bWasSuccessful)
{
	if (bWasSuccessful && Response.IsValid())
	{
		// 处理可能残留的流式数据
		if (bIsStreamingRequest)
		{
			const TArray<uint8>& Content = Response->GetContent();
			if (Content.Num() > TotalBytesReceived)
			{
				const uint8* DataPtr = Content.GetData() + TotalBytesReceived;
				FString RemainingData = FString(UTF8_TO_TCHAR(DataPtr));
				ProcessStreamingData(RemainingData);
			}

			// 确保处理最后一个不完整的块
			if (!CurrentEventBlock.IsEmpty())
			{
				ProcessEventBlock(CurrentEventBlock);
				CurrentEventBlock.Empty();
			}

			// 发送最终完成信号
			OnStreamTextDelta.Broadcast(TEXT(""), true);
			UE_LOG(LogTemp, Log, TEXT("Stream completed. Code: %d"), Response->GetResponseCode());
		}
		else
		{
			// 非流式请求
			FString ResponseContent = Response->GetContentAsString();
			OnHTTPResponses.Broadcast(ResponseContent, false);
		}
	}
	else
	{
		FString ErrorMsg;
		if (Response.IsValid())
		{
			ErrorMsg = FString::Printf(TEXT("HTTP错误: %d - %s"),
				Response->GetResponseCode(), *Response->GetContentAsString());
		}
		else
		{
			ErrorMsg = TEXT("无效的响应");
		}
		OnHTTPErrors.Broadcast(ErrorMsg);
		UE_LOG(LogTemp, Error, TEXT("%s"), *ErrorMsg);
	}

	// 清理所有状态
	CurrentRequest.Reset();
	PendingData.Empty();
	CurrentEventBlock.Empty();
	AccumulatedData.Empty();
	TotalBytesReceived = 0;
	bIsStreamingRequest = false;
}



//void UHttpTool::HandleHTTPResponse(FHttpRequestPtr Request, FHttpResponsePtr Response, bool bWasSuccessful)
//{
//	if (bWasSuccessful && Response.IsValid())
//	{
//		FString ResponseContent = Response->GetContentAsString();
//
//		
//
//		// 检查是否为流式响应
//		if (ResponseContent.Contains("event:") && ResponseContent.Contains("data:"))
//		{
//			// 处理流式响应
//			TArray<FString> Lines;
//			//字符串转换为数组
//			ResponseContent.ParseIntoArrayLines(Lines);
//			for (const FString& Line : Lines)
//			{
//				UE_LOG(LogTemp, Log, TEXT("-- %s"), *Line);
//			}
//			//UE_LOG(LogTemp, Log, TEXT("-- %s"), *Lines);
//
//			FString CurrentEvent;
//			FString CurrentData;
//			FString AccumulatedText;
//
//			for (const FString& Line : Lines)
//			{
//
//				//移除空白字符
//				FString TrimmedLine = Line.TrimStartAndEnd();
//
//				if (TrimmedLine.StartsWith("event:"))//是否字符串(xxx)开头
//				{
//					CurrentEvent = TrimmedLine.Mid(6).TrimStartAndEnd();
//				}
//				else if (TrimmedLine.StartsWith("data:"))
//				{
//					CurrentData = TrimmedLine.Mid(5).TrimStartAndEnd();
//
//					// 处理完整的事件数据对
//					if (!CurrentEvent.IsEmpty() && !CurrentData.IsEmpty())
//					{
//						FString DeltaType;
//						FString Text;
//
//						TSharedPtr<FJsonObject> JsonObject;
//						TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(CurrentData);
//
//						// 解析 JSON 数据反序列化
//						if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
//						{
//							UE_LOG(LogTemp, Warning, TEXT("Failed to parse JSON: %s"), *CurrentData);
//						}
//
//						FString Type;
//						if (!JsonObject->TryGetStringField("type", Type))
//						{
//							return;
//						}
//						if (CurrentEvent == "content_block_delta" && Type == "content_block_delta")
//						{
//							// 安全地获取 delta 字段
//							const TSharedPtr<FJsonObject>* DeltaObjectPtr = nullptr;
//							if (JsonObject->TryGetObjectField("delta", DeltaObjectPtr) && DeltaObjectPtr != nullptr)
//							{
//								const TSharedPtr<FJsonObject>& DeltaObject = *DeltaObjectPtr;
//								// 检查 delta 类型并获取文本
//								if (DeltaObject->TryGetStringField("type", DeltaType) &&
//									DeltaType == "text_delta" &&
//									DeltaObject->TryGetStringField("text", Text))
//								{
//									if (!Text.IsEmpty())
//									{
//										AccumulatedText += Text;
//										OnStreamTextDelta.Broadcast(Text, true);
//										UE_LOG(LogTemp, Log, TEXT("--Stream text delta: %s"), *Text);
//									}
//								}
//							}
//						}
//						else if (CurrentEvent == "message_stop" && Type == "message_stop")
//						{
//							// 消息结束，广播最终结果
//							//OnHTTPResponses.Broadcast(AccumulatedText, true);
//							UE_LOG(LogTemp, Log, TEXT("------------------------Message completed: %s"), *AccumulatedText);
//							OnStreamTextDelta.Broadcast(Text, false);
//
//						}
//						else if (CurrentEvent == "message_start" && Type == "message_start")
//						{
//							// 可选：清空累积文本
//							AccumulatedText.Empty();
//						}
//						else if (CurrentEvent == "message_delta" && Type == "message_delta")
//						{
//							// 处理消息增量事件
//							const TSharedPtr<FJsonObject>* DeltaObjectPtr = nullptr;
//							if (JsonObject->TryGetObjectField("delta", DeltaObjectPtr) && DeltaObjectPtr != nullptr)
//							{
//								const TSharedPtr<FJsonObject>& DeltaObject = *DeltaObjectPtr;
//
//								FString StopReason;
//								if (DeltaObject->TryGetStringField("stop_reason", StopReason))
//								{
//									UE_LOG(LogTemp, Log, TEXT("Message stop reason: %s"), *StopReason);
//
//								}
//							}
//						}
//						else
//						{
//							UE_LOG(LogTemp, Verbose, TEXT("Unhandled event: %s, type: %s"), *CurrentEvent, *Type);
//						}
//					}
//					// 重置当前事件和数据
//					CurrentEvent.Empty();
//					CurrentData.Empty();
//				}
//			}
//		}
//		else
//		{
//			// 普通响应
//			OnHTTPResponses.Broadcast(ResponseContent, true);
//		}
//	}
//	else
//	{
//		OnHTTPErrors.Broadcast(FString(TEXT("连接失败！！！")));
//	}
//}


////处理事件数据
//FString UHttpTool::ProcessEventData(const FString& EventType, const FString& JsonData, FString& AccumulatedText)
//{
//	//if (EventType == "content_block_delta")
//	//{
//	//	// 解析 JSON 数据
//	//	TSharedPtr<FJsonObject> JsonObject;
//	//	TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonData);
//	//
//	//	if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
//	//	{
//	//		UE_LOG(LogTemp, Warning, TEXT("Failed to parse JSON: %s"), *JsonData);
//	//		return;
//	//	}
//	//		FString Type;
//	//		if (JsonObject->TryGetStringField("type", Type) && Type == "content_block_delta")
//	//		{
//	//			TSharedPtr<FJsonObject> DeltaObject;
//	//			if (JsonObject->TryGetObjectField("delta", DeltaObject))
//	//			{
//	//				FString Text;
//	//				if (DeltaObject->TryGetStringField("text", Text))
//	//				{
//	//					// 累积文本
//	//					AccumulatedText += Text;
//	//					// 实时广播当前累积的文本（用于实时显示）
//	//					OnHTTPResponses.Broadcast(AccumulatedText, false);
//	//				}
//	//			}
//	//		}
//	//	
//	//}
//	//else if (EventType == "message_stop")
//	//{
//	//	// 消息结束，可以在这里处理最终结果
//	//	// AccumulatedText 现在包含完整的回复
//	//}
//
//	FString DeltaType;
//	FString Text;
//	FString EndText;
//
//	TSharedPtr<FJsonObject> JsonObject;
//	TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonData);
//
//	// 解析 JSON 数据反序列化
//	if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
//	{
//		UE_LOG(LogTemp, Warning, TEXT("Failed to parse JSON: %s"), *JsonData);
//		return  FString(TEXT("1、错误"));
//	}
//
//	FString Type;
//	if (!JsonObject->TryGetStringField("type", Type))
//	{
//		return FString(TEXT("2、错误"));
//	}
//
//	//event:content_block_delta
//    //data: { "type":"content_block_delta", "index" : 0, "delta" : {"type":"text_delta", "text" : "你好"} }
//
//	if (EventType == "content_block_delta" && Type == "content_block_delta")
//	{
//		// 安全地获取 delta 字段
//		const TSharedPtr<FJsonObject>* DeltaObjectPtr = nullptr;
//		if (JsonObject->TryGetObjectField("delta", DeltaObjectPtr) && DeltaObjectPtr != nullptr)
//		{
//			const TSharedPtr<FJsonObject>& DeltaObject = *DeltaObjectPtr;
//
//
//			// 检查 delta 类型并获取文本
//			if (DeltaObject->TryGetStringField("type", DeltaType) &&
//				DeltaType == "text_delta" &&
//				DeltaObject->TryGetStringField("text", Text))
//			{
//				if (!Text.IsEmpty())
//				{
//					AccumulatedText += Text;
//					EndText = Text;
//				
//					// 实时广播增量文本
//					//OnStreamTextDelta.Broadcast(AccumulatedText);
//
//					// 广播当前累积的完整文本
//					//OnHTTPResponses.Broadcast(AccumulatedText, false);
//
//					//UE_LOG(LogTemp, Log, TEXT("Received text delta: %s"), *Text);
//				}
//			}
//		}
//	}
//	else if (EventType == "message_stop" && Type == "message_stop")
//	{
//		// 消息结束，广播最终结果
//		//OnHTTPResponses.Broadcast(AccumulatedText, true);
//		UE_LOG(LogTemp, Log, TEXT("Message completed: %s"), *AccumulatedText);
//	}
//	else if (EventType == "message_start" && Type == "message_start")
//	{
//		// 消息开始，可以在这里初始化状态
//		//UE_LOG(LogTemp, Log, TEXT("Message started"));
//
//		// 可选：清空累积文本
//		 AccumulatedText.Empty();
//	}
//	else if (EventType == "content_block_start" && Type == "content_block_start")
//	{
//		//UE_LOG(LogTemp, Log, TEXT("Content block started"));
//	}
//	else if (EventType == "content_block_stop" && Type == "content_block_stop")
//	{
//		//UE_LOG(LogTemp, Log, TEXT("Content block stopped"));
//	}
//	else if (EventType == "message_delta" && Type == "message_delta")
//	{
//		// 处理消息增量事件
//		const TSharedPtr<FJsonObject>* DeltaObjectPtr = nullptr;
//		if (JsonObject->TryGetObjectField("delta", DeltaObjectPtr) && DeltaObjectPtr != nullptr)
//		{
//			const TSharedPtr<FJsonObject>& DeltaObject = *DeltaObjectPtr;
//
//			FString StopReason;
//			if (DeltaObject->TryGetStringField("stop_reason", StopReason))
//			{
//				UE_LOG(LogTemp, Log, TEXT("Message stop reason: %s"), *StopReason);
//			}
//		}
//	}
//	else
//	{
//		UE_LOG(LogTemp, Verbose, TEXT("Unhandled event: %s, type: %s"), *EventType, *Type);
//	}
//
//	return EndText;
//
//}



//void UHttpTool::SendChatRequest(const FString& UserMessage)
//{
//    FHttpModule& HttpModule = FHttpModule::Get();
//    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> HttpRequest = HttpModule.CreateRequest();
//
//    // 设置请求头
//    HttpRequest->SetHeader("Content-Type", "application/json");
//    HttpRequest->SetHeader("Authorization", "Bearer sk-ounbhvpiyodgqvsshrovmtsfapmeqvpqyebuxzlhjnuciqow"); // 替换为您的token
//
//    // 构建JSON请求体
//    TSharedPtr<FJsonObject> RequestBodys = MakeShareable(new FJsonObject);
//	RequestBodys->SetStringField("model", "deepseek-ai/DeepSeek-V3.1");
//
//    TArray<TSharedPtr<FJsonValue>> Messages;
//    TSharedPtr<FJsonObject> Message = MakeShareable(new FJsonObject);
//    Message->SetStringField("role", "user");
//    Message->SetStringField("content", UserMessage);
//    Messages.Add(MakeShareable(new FJsonValueObject(Message)));
//
//	RequestBodys->SetArrayField("messages", Messages);
//	RequestBodys->SetNumberField("max_tokens", 8192);
//
//    // 序列化JSON
//    FString OutputString;
//    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&OutputString);
//    FJsonSerializer::Serialize(RequestBodys.ToSharedRef(), Writer);
//
//    // 设置请求参数
//    HttpRequest->SetURL("https://api.siliconflow.cn/v1/messages");
//    HttpRequest->SetVerb("POST");
//    HttpRequest->SetContentAsString(OutputString);
//    HttpRequest->OnProcessRequestComplete().BindUObject(this, &UHttpTool::OnHttpRequestCompletes);
//
//    // 发送请求
//    HttpRequest->ProcessRequest();
//}
//
//void UHttpTool::OnHttpRequestCompletes(FHttpRequestPtr Request, FHttpResponsePtr Response, bool bWasSuccessful)
//{
//    if (bWasSuccessful && Response.IsValid())
//    {
//        FString ResponseContent = Response->GetContentAsString();
//        OnAIResponseReceived.Broadcast(ResponseContent, true);
//    }
//    else
//    {
//        OnAIResponseReceived.Broadcast("Request Failed", false);
//    }
//}



/*
Bhands

这段代码定义了一个名为SendHttpPostRequest的函数，属于UHttpTool类。该函数的作用是发送一个HTTP POST请求，并将传入的JSON对象作为请求体发送到指定的URL。下面是对代码的逐步分解和详细解释：

void UHttpTool::SendHttpPostRequest(const FString& Url, TSharedPtr<fjsonobject> JsonObject):

这是函数的声明部分。它指定函数返回类型为void，函数名为SendHttpPostRequest，接受两个参数：一个是表示请求URL的FString类型常量引用Url，另一个是要发送的JSON对象的智能指针TSharedPtr<fjsonobject>。
FHttpModule&amp; HttpModule = FHttpModule::Get();:

这行代码获取了FHttpModule的单例实例，这个模块用于处理HTTP请求。通过FHttpModule::Get()获取的实例被引用为HttpModule，用于接下来创建请求。
TSharedRef<ihttprequest, espmode::threadsafe=""> Request = HttpModule.CreateRequest();:

创建一个IHttpRequest接口的共享引用Request，这个请求对象将用于构建和发送HTTP请求。ESPMode::ThreadSafe表示这个请求对象是线程安全的，适用于多线程环境中的HTTP请求处理。
Request-&gt;SetURL(Url);:

设置HTTP请求的目标URL，从函数参数Url获取。
Request-&gt;SetVerb(TEXT("POST"));:

设置请求的方法为POST，这是用于向服务器发送数据的标准HTTP方法。
Request-&gt;SetHeader(TEXT("Content-Type"), TEXT("application/json"));:

设置请求头Content-Type为application/json，表示请求体的内容格式为JSON。
FString OutputString;:

声明一个FString类型的变量OutputString，用于存储序列化后的JSON字符串。
TSharedRef<tjsonwriter<>&gt; Writer = TJsonWriterFactory&lt;&gt;::Create(&amp;OutputString);:

创建一个JSON写入器Writer，用于将JSON对象转换为字符串格式。TJsonWriter&lt;&gt;是一个抽象类，TJsonWriterFactory&lt;&gt;::Create()用于创建一个具体的JSON写入器实例，这里选择默认的写入器类型，&amp;OutputString作为参数传递给写入器，这样写入器会将生成的JSON字符串写入到OutputString中。
FJsonSerializer::Serialize(JsonObject.ToSharedRef(), Writer);:

使用FJsonSerializer将传入的JSON对象JsonObject序列化为字符串格式，并通过写入器Writer写入到OutputString中。
Request-&gt;SetContentAsString(OutputString);:

将序列化后的JSON字符串OutputString设置为HTTP请求的内容。
Request-&gt;OnProcessRequestComplete().BindUObject(this, &amp;UHttpTool::OnHttpRequestComplete);:

绑定一个回调函数OnHttpRequestComplete到HTTP请求完成后触发的事件上。这意味着当请求完成（无论成功还是失败），都会调用UHttpTool::OnHttpRequestComplete方法来处理响应。BindUObject用于将回调函数与当前对象this绑定在一起。
Request-&gt;ProcessRequest();:

发送HTTP请求到指定的URL。此时，请求已经包含了所有的必要信息（URL、请求方法、请求头和内容），并被提交给HTTP模块处理。之后，当服务器响应请求时，会触发之前绑定的回调函数OnHttpRequestComplete。
总结
这段代码的主要功能是通过UE4的HTTP模块发送一个POST类型的HTTP请求，将JSON格式的数据作为请求体发送到指定的URL，并且在请求完成后通过绑定的回调函数处理响应。这通常用于客户端需要向服务器发送数据并获取服务器响应的场景，比如用户注册、登录验证、提交表单等。</tjsonwriter<></ihttprequest,>

*/