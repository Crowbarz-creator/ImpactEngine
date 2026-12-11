#pragma once

#include "Impact/Core/Core.h"

#include "Logger.h"

#ifdef IMP_PLATFORM_WINDOWS

extern Impact::Application* Impact::CreateApplication();

int main(int argc, char** argv)
{
	Impact::Logger::Init();

	IMP_PROFILE_BEGIN_SESSION("Startup", "ImpactProfile-Startup.json");
	auto app = Impact::CreateApplication();
	IMP_PROFILE_END_SESSION();

	IMP_PROFILE_BEGIN_SESSION("Runtime", "ImpactProfile-Runtime.json");
	app->Run();
	IMP_PROFILE_END_SESSION();

	IMP_PROFILE_BEGIN_SESSION("Shutdown", "ImpactProfile-Shutdown.json");
	delete app;
	IMP_PROFILE_END_SESSION();
}

#endif
