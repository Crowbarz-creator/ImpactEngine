#pragma once

#include <glm/glm.hpp>

#include "Impact/KeyCodes.h"
#include "Impact/MouseCodes.h"

#include <utility>

namespace Impact {

	class Input
	{
	public:
		static bool IsKeyPressed(KeyCode key);

		static bool IsMouseButonPressed(MouseCode button);
		static glm::vec2 GetMousePosition();
		static float GetMouseX();
		static float GetMouseY();
	};

}