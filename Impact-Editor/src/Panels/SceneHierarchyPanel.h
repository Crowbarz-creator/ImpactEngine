#pragma once

#include "Impact/Core/Core.h"
#include "Impact/Core/Logger.h"
#include "Impact/Scene/Scene.h"
#include "Impact/Scene/Entity.h"

namespace Impact
{
	class SceneHierarchyPanel
	{
	public:
		SceneHierarchyPanel() = default;
		SceneHierarchyPanel(const Ref<Scene>& scene);

		void SetContext(const Ref<Scene>& scene);

		void OnImGuiRender();
	private:
		void DrawEntityNode(Entity entity);
		void DrawComponents(Entity entity);
	private:
		Ref<Scene> m_Context;
		Entity m_SelectionContext;
	};
}