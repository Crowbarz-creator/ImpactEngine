// Platform detection using predefined macros
#ifdef _WIN32
	#ifdef _WIN64
		#define IMP_PLATFORM_WINDOWS
	#else
		#error "x86 Builds are not supported!"
	#endif
#elif defined(__APPLE__) || defined(__MACH__)
	#include <TargetConditionals.h>

	#if TARGET_IPHONE_SIMULATOR == 1
		#error "IOS Simulator is not supported!"
	#elif TARGET_OS_IPHONE == 1
		#define IMP_PLATFORM_IOS
		#error "MacOS is not supported!"
	#elif TARGET_OS_MAC == 1
		#define IMP_PLATFORM_MACOS
		#error "MacOS is not supported!"
	#else
		#error "Unknown Apple platform!"
	#endif
#elif defined(__ANDROID__)
	#define IMP_PLATFORM_ANDROID
	#error "Android is not supported!"
#elif defined(__linux__)
	#define IMP_PLATFORM_LINUX
	#error "Linux in not supported!"
#else
	#error "Unknown platform!"
#endif // End of platform detection

/*
I've always wondered if i can make an operating system and bloat it with Impact Engine stuff.
*/