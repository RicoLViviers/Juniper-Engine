#pragma once

#include "Core.h"


namespace Juniper {
	class JUNIPER_API Application
	{
	public:
		Application();
		virtual ~Application();

		void Run();
	};

	Application* CreateApplication();

}