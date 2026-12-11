include "./vendor/premake/premake_customization/solution_items.lua"

workspace "Impact"
	architecture "x86_64"
	startproject "Sandbox"

	configurations
	{
		"Debug",
		"Release",
		"Dist"
	}

	solution_items
	{
		".editorconfig"
	}

	flags
	{
		"MultiProcessorCompile"
	}

outputdir = "%{cfg.buildcfg}-%{cfg.system}-%{cfg.architecture}"

-- Include directories relative to root folder (solution directory)
IncludeDir = {}
IncludeDir["GLFW"] = "%{wks.location}/Impact/vendor/GLFW/include"
IncludeDir["Glad"] = "%{wks.location}/Impact/vendor/Glad/include"
IncludeDir["ImGui"] = "%{wks.location}/Impact/vendor/imgui"
IncludeDir["glm"] = "%{wks.location}Impact/vendor/glm"
IncludeDir["stb_image"] = "%{wks.location}/Impact/vendor/stb_image"
IncludeDir["entt"] = "%{wks.location}/Impact/vendor/entt/include"

group "Dependencies"
	include "vendor/premake"
	include "Impact/vendor/GLFW"
	include "Impact/vendor/Glad"
	include "Impact/vendor/imgui"
group ""

project "ImGui"
	location "ImGui"
	kind "StaticLib"
	language "C++"

	targetdir ("bin/" .. outputdir .. "/%{prj.name}/")
	objdir ("bin-int/" .. outputdir .. "/%{prj.name}/")

	files
	{
		"Impact/vendor/imgui/imgui.cpp",
		"Impact/vendor/imgui/imgui_demo.cpp",
		"Impact/vendor/imgui/imgui_draw.cpp",
		"Impact/vendor/imgui/imgui_tables.cpp",
		"Impact/vendor/imgui/imgui_widgets.cpp",
		
		"Impact/vendor/imgui/backends/imgui_impl_glfw.cpp",
		"Impact/vendor/imgui/backends/imgui_impl_opengl3.cpp"
	}

	includedirs
	{
		"Impact/vendor/imgui",
		"Impact/vendor/imgui/backends",
		"Impact/vendor/GLFW/include",
		"Impact/vendor/Glad/include"
	}

	filter "system:windows"
		cppdialect "C++20"
		staticruntime "Off"
		systemversion "latest"
		buildoptions "/utf-8"

		defines
		{
			"IMGUI_IMPL_OPENGL_LOADER_GLAD"
		}

include "Impact"
include "Sandbox"
include "Impact-Editor"