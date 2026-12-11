#pragma once

#include <glm/glm.hpp>

#include "SceneCamera.h"
#include "ScriptableEntity.h"

namespace Impact
{
	struct TagComponent
	{
		std::string Tag;
		TagComponent() = default;
		TagComponent(const TagComponent&) = default;
		TagComponent(const std::string& tag)
			: Tag(tag) {}
	};

	struct TransformComponent
	{
		glm::mat4 Transform{ 1.0f };

		TransformComponent() = default;
		TransformComponent(const TransformComponent&) = default;
		TransformComponent(const glm::mat4& transform)
			: Transform(transform) {}

		operator glm::mat4& () { return Transform; }
		operator const glm::mat4& () const { return Transform; }
	};

	struct SpriteRendererComponent
	{
		glm::vec4 Color{ 1.0f, 1.0f, 1.0f, 1.0f };

		SpriteRendererComponent() = default;
		SpriteRendererComponent(const SpriteRendererComponent&) = default;
		SpriteRendererComponent(const glm::vec4& color)
			: Color(color) {}
	};

	struct CameraComponent
	{
		SceneCamera Camera;
		bool Primary = true;
		bool FixedAspectRatio = false;

		CameraComponent() = default;
		CameraComponent(const CameraComponent&) = default;
	};


	struct NativeScriptComponent
	{
		ScriptableEntity* Instance = nullptr;

		std::function<ScriptableEntity* ()> InstantiateScript;
		std::function<void(ScriptableEntity*)> DestroyScript;

		std::function<void(ScriptableEntity*)> OnCreateFunction;
		std::function<void(ScriptableEntity*)> OnDestroyFunction;
		std::function<void(ScriptableEntity*, Timestep)> OnUpdateFunction;

		template<typename T>
		void Bind()
		{
			InstantiateScript = []() -> ScriptableEntity*
				{
					return new T();
				};

			DestroyScript = [](ScriptableEntity* instance)
				{
					delete static_cast<T*>(instance);
				};

			OnCreateFunction = [](ScriptableEntity* instance)
				{
					static_cast<T*>(instance)->OnCreate();
				};

			OnDestroyFunction = [](ScriptableEntity* instance)
				{
					static_cast<T*>(instance)->OnDestroy();
				};

			OnUpdateFunction = [](ScriptableEntity* instance, Timestep ts)
				{
					static_cast<T*>(instance)->OnUpdate(ts);
				};
		}
	};

}