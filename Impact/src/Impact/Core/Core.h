#pragma once

#include <memory>

#include "Impact/Core/PlatformDetection.h"

#ifdef IMP_DEBUG

#endif

#ifdef IMP_DEBUG
	#if defined(IMP_PLATFORM_WINDOWS)
		#define IMP_DEBUGBREAK() __debugbreak()
	#elif defined(IMP_PLATFORM_LINUX)
		#include <signal.h>
		#define IMP_DEBUGBREAK() raise(SIGTRAP)
	#else
		#error "Platform doesn't support debugbreak yet!"
	#endif
	#define IMP_ENABLE_ASSERTS
#else
	#define IMP_DEBUGBREAK()
#endif

#ifdef IMP_ENABLE_ASSERTS
	#define IMP_ASSERT(x, ...) { if(!(x)) { IMP_ERROR("Assertion Failed: {0}", __VA_ARGS__); IMP_DEBUGBREAK(); } }
	#define IMP_CORE_ASSERT(x, ...) { if(!(x)) { IMP_CORE_ERROR("Assertion Failed: {0}", __VA_ARGS__); IMP_DEBUGBREAK(); } }
#else
	#define IMP_ASSERT(x, ...)
	#define IMP_CORE_ASSERT(x, ...)
#endif

#define BIT(x) (1 << (x))

#define IMP_BIND_EVENT_FN(fn) [this](auto&&... args) -> decltype(auto) { return this->fn(std::forward<decltype(args)>(args)...); }

namespace Impact {

	template<typename T>
	using Scope = std::unique_ptr<T>;
	template<typename T, typename ... Args>
	constexpr Scope<T> CreateScope(Args&& ... args)
	{
		return std::make_unique<T>(std::forward<Args>(args)...);
	}

	template<typename T>
	using Ref = std::shared_ptr<T>;
	template<typename T, typename ... Args>
	constexpr Ref<T> CreateRef(Args&& ... args)
	{
		return std::make_shared<T>(std::forward<Args>(args)...);
	}

}