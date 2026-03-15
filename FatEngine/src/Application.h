#pragma once


namespace FatEngine
{
	class Application
	{
	public:
		Application();
		virtual ~Application();
		void Run();
	};


	Application* createFatApplication();
}