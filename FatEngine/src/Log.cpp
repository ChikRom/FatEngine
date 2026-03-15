#include "Log.h"
#include "spdlog/sinks/stdout_color_sinks.h"
namespace FatEngine
{
	std::shared_ptr<spdlog::logger> Log::s_CoreLogger;
	std::shared_ptr<spdlog::logger> Log::s_AppLogger;
	void Log::Init()
	{
		spdlog::set_pattern("%^[%X] %n: %v%$");
		s_CoreLogger = spdlog::stderr_color_mt("ENGINE");
		s_AppLogger = spdlog::stderr_color_mt("APP");
		s_CoreLogger->set_level(spdlog::level::trace);
		s_AppLogger->set_level(spdlog::level::trace);
	}
}