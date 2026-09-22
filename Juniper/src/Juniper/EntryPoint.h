#pragma once

#ifdef JP_PLATFORM_WINDOWS

extern Juniper::Application* Juniper::CreateApplication();

int main(int argc, char** argv)
{
	Juniper::Log::Init();
	JP_CORE_WARN("Initialized Log");
	int a = 5;
	JP_INFO("Hello Var={0}", a);

	auto app = Juniper::CreateApplication();
	app->Run();
	delete app;
}

#endif // JP_PLATFORM_WINDOWS
