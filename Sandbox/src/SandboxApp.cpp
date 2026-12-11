#include <Impact.h>
#include "Impact/Renderer/Texture.h"

#include "Impact/Core/EntryPoint.h"
#include "Platform/OpenGL/OpenGLBuffer.h"

#include "Sandbox2D.h"
//#include "ExampleLayer.h"

class Sandbox : public Impact::Application
{
public:
	Sandbox()
	{
		//PushLayer(new ExampleLayer());
		PushLayer(new Sandbox2D());
	}

	~Sandbox()
	{
	}
};

Impact::Application* Impact::CreateApplication()
{
	return new Sandbox();
}
