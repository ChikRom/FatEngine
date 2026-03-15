#pragma once
#include <Log.h>
extern FatEngine::Application* FatEngine::createFatApplication();
int main(int argc, char** argv)
{
	FatEngine::Log::Init();
	FAT_CORE_INFO("Initialized Log!");
	FAT_APP_WARN("Hello, you're in FatEngine!");
	FatEngine::Application* app = FatEngine::createFatApplication();
	app->Run();
	delete app;
}