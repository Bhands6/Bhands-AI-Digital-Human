// Georgy Treshchev 2024.

#pragma once

#include <functional>
#include <map>
#include <string>
#include <streambuf>

enum class EPiperReadType
{
	LanguageDictionaries,
	PhonemeData,
	LanguageConfigs
};

class FTTSMemoryBuffer : public std::streambuf {
public:
	FTTSMemoryBuffer(const std::uint8_t* data, std::size_t size) {
		setg((char*)data, (char*)data, (char*)(data + size));
	}
};

class FPiperReadBinaryWrapper {
public:
	static FPiperReadBinaryWrapper& GetInstance()
	{
		static FPiperReadBinaryWrapper Instance;
		return Instance;
	}

	void SetReadEntryCallback(std::function<bool(EPiperReadType, const std::string&, void**, size_t&)> callback)
	{
		OnReadEntry = callback;
	}

	bool ReadEntry(EPiperReadType ReadType, const std::string& fileName, void** buffer, size_t& bufferSize)
	{
		if (OnReadEntry)
		{
			return OnReadEntry(ReadType, fileName, buffer, bufferSize);
		}
		return false;
	}

	void SetReadConfigsCallback(std::function<bool(std::map<std::string, FTTSMemoryBuffer>&)> callback)
	{
		OnReadConfigs = callback;
	}

	bool GetLanguageConfigs(std::map<std::string, FTTSMemoryBuffer>& OutConfigData)
	{
		if (OnReadConfigs)
		{
			return OnReadConfigs(OutConfigData);
		}
		return false;
	}

private:
	FPiperReadBinaryWrapper() = default;
	~FPiperReadBinaryWrapper() = default;

	std::function<bool(EPiperReadType ReadType, const std::string&, void**, size_t&)> OnReadEntry;
	std::function<bool(std::map<std::string, FTTSMemoryBuffer>&)> OnReadConfigs;
};