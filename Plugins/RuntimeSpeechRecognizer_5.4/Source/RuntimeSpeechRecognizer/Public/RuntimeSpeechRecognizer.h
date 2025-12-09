// Georgy Treshchev 2024.

#pragma once

#include "Modules/ModuleManager.h"
#include "HAL/Platform.h"

class FRuntimeSpeechRecognizerModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;

protected:
#ifdef GGML_USE_BLAS
	void* OpenBLASLibHandle = nullptr;
#endif

#if PLATFORM_WINDOWS
	void* GGMLLibHandle = nullptr;
	void* GGMLBaseLibHandle = nullptr;
	void* GGMLCPULibHandle = nullptr;
	void* GGMLVulkanLibHandle = nullptr;
	void* WhisperLibHandle = nullptr;
#endif
};
