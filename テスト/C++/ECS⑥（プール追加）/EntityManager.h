#pragma once

#include "Entity.h"
#include <unordered_set>
#include <queue>
#include "ComponentManager.h"

class EntityManager
{
public:

    static EntityManager& Instance()
    {
        static EntityManager instance;
        return instance;
    }

    Entity CreateEntity()
    {
        Entity entity;

        if (!m_freeEntities.empty())
        {
            entity = m_freeEntities.front();
            m_freeEntities.pop();
        }
        else
        {
            entity = m_nextEntity++;
        }

        m_entities.insert(entity);

        return entity;
    }

    void DestroyEntity(Entity entity)
    {
        m_entities.erase(entity);

        m_freeEntities.push(entity);

        ComponentManager::Instance().RemoveAllComponents(entity);
    }

    bool IsAlive(Entity entity) const
    {
        return m_entities.find(entity) != m_entities.end();
    }

private:

    Entity m_nextEntity = 1;

    std::unordered_set<Entity> m_entities;

    std::queue<Entity> m_freeEntities;
};