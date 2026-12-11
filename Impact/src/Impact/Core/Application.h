#pragma once

#include "Impact/Core/Core.h"

#include "Impact/Core/Window.h"
#include "LayerStack.h"
#include "Events/Event.h"
#include "Events/ApplicationEvent.h"

#include "Impact/Core/Timestep.h"

#include "Impact/Renderer/Buffer.h"
#include "Impact/ImGui/ImGuiLayer.h"

int main(int argc, char** argv);

namespace Impact {

	class Application
	{
	public:
		Application(const std::string& name = "Impact App");
		virtual ~Application();

		void OnEvent(Event& e);

		void PushLayer(Layer* layer);
		void PushOverlay(Layer* layer);

		 Window& GetWindow() { return *m_Window; }

		 void Close();

		 ImGuiLayer* GetImGuiLayer() { return m_ImGuiLayer; }

		 static Application& Get() { return *s_Instance; }
	private:
		void Run();
		bool OnWindowClose(WindowCloseEvent& e);
		bool OnWindowResize(WindowResizeEvent& e);
	private:
		std::unique_ptr<Window> m_Window;
		ImGuiLayer* m_ImGuiLayer;
		bool m_Running = true;
		bool m_Minimized = false;
		LayerStack m_LayerStack;

		std::unique_ptr<VertexBuffer> m_VertexBuffer;
		std::unique_ptr<IndexBuffer> m_IndexBuffer;

		float m_LastFrameTime = 0.0f;
	private:
		static Application* s_Instance;
		friend int	::main(int argc, char** argv);
	};

	// To be defined in CLIENT
	Application* CreateApplication();

}
