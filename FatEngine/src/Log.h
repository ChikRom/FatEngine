#pragma once

#include "spdlog/spdlog.h"
#include "memory"
namespace FatEngine
{
	class Log
	{
	public:
		static void Init();
		
		inline static std::shared_ptr<spdlog::logger>& GetCoreLogger() { return s_CoreLogger; }
		inline static std::shared_ptr<spdlog::logger>& GetAppLogger() { return s_AppLogger; }

	private:
		static std::shared_ptr<spdlog::logger> s_CoreLogger;
		static std::shared_ptr<spdlog::logger> s_AppLogger;
	};
}


#define FAT_CORE_WARN(...)		FatEngine::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define FAT_CORE_INFO(...)		FatEngine::Log::GetCoreLogger()->info(__VA_ARGS__)
#define FAT_CORE_ERROR(...)		FatEngine::Log::GetCoreLogger()->error(__VA_ARGS__)
#define FAT_CORE_СRITICAL(...)	FatEngine::Log::GetCoreLogger()->critical(__VA_ARGS__)

#define FAT_APP_WARN(...)		FatEngine::Log::GetAppLogger()->warn(__VA_ARGS__)
#define FAT_APP_INFO(...)		FatEngine::Log::GetAppLogger()->info(__VA_ARGS__)
#define FAT_APP_ERROR(...)		FatEngine::Log::GetAppLogger()->error(__VA_ARGS__)
#define FAT_APP_СRITICAL(...)	FatEngine::Log::GetAppLogger()->critical(__VA_ARGS__)
