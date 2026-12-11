#include <Impact.h>
#include <Impact/Core/EntryPoint.h>

#include "EditorLayer.h"

namespace Impact
{
	class ImpactEditor : public Application
	{
	public:
		ImpactEditor()
			: Application("Impact Editor")
		{
			PushLayer(new EditorLayer());
		}

		~ImpactEditor()
		{
		}
	};

	Application* CreateApplication()
	{
		return new ImpactEditor();
	}
}