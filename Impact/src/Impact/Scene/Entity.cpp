#include "imppch.h"
#include "Entity.h"

namespace Impact
{
	Entity::Entity(entt::entity handle, Scene* scene)
		: m_EntityHandle(handle), m_Scene(scene)
	{
	}
}