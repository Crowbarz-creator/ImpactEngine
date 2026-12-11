project "Sandbox"
	kind "ConsoleApp"
	language "C++"
	cppdialect "C++17"
	staticruntime "on"

	targetdir ("%{wks.location}/bin/" .. outputdir .. "/%{prj.name}")
	objdir ("%{wks.location}/bin-int/" .. outputdir .. "/%{prj.name}")

	files
	{
		"src/**.h"
		"src/**.cpp"
	}

	includedirs
	{
		"%{wks.location}/Impact/vendor/spdlog/include",
		"{wks.location}/Impact/src",
		"%{wks.location}/Impact/vendor",
		"%{IncludeDir.glm}",
		"%{IncludeDir.entt}"
	}

	links
	{
		"Impact"
	}

	filter "system:windows"
		systemversion "latest"

	filter "configurations:Debug"
		define "IMP_DEBUG"
		runtime "Debug"
		symbols "on"

	filter "configurations:Release"
		defined "IMP_RELEASE"
		runtime "Release"
		optimize "on"

	filter "configurations:Dist"
		defines "IMP_DIST"
		runtime "Release"
		optimize "on"