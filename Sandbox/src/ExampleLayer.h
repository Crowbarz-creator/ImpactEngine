#pragma once

#include "Impact.h"

class ExampleLayer : public Impact::Layer
{
public:
	ExampleLayer();
	virtual ~ExampleLayer() = default;

	virtual void OnAttach() override;
	virtual void OnDetach() override;

	void OnUpdate(Impact::Timestep ts) override;
	virtual void OnImGuiRender() override;
	void OnEvent(Impact::Event& e) override;
private:
	Impact::ShaderLibrary m_ShaderLibrary;
	Impact::Ref<Impact::Shader> m_Shader;
	Impact::Ref<Impact::VertexArray> m_VertexArray;

	Impact::Ref<Impact::Shader> m_FlatColorShader;
	Impact::Ref<Impact::VertexArray> m_SquareVA;

	Impact::Ref<Impact::Texture2D> m_Texture, m_ImpactLogoTexture;

	Impact::OrthographicCameraController m_CameraController;
	glm::vec3 m_SquareColor = { 0.2f, 0.3f, 0.8f };
};