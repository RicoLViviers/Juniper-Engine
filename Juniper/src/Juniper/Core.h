#pragma once

#ifdef JP_PLATFORM_WINDOWS
	#ifdef JP_BIULD_DLL
		#define JUNIPER_API __declspec(dllexport)
	#else
		#define JUNIPER_API __declspec(dllimport)
	#endif // JP_BIULD_DLL
#else
	#error Juniper only supports windows!
#endif // JP_PLATFORM_WINDOWS
