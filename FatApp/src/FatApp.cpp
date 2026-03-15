#include <application.h>
#include <LaunchApp.h>
class FatApp : public FatEngine::Application
{
public:
	FatApp()
	{

	}
	~FatApp()
	{

	}
	
};

FatEngine::Application* FatEngine::createFatApplication()
{
	return new FatApp();
}