#pragma once

#include "Entity.h"
#include <unordered_set>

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
        Entity entity = m_nextEntity++;

        m_entities.insert(entity);

        return entity;

        //return m_nextEntity++;
    }

     void DestroyEntity(Entity entity)
    {
        m_entities.erase(entity);
    }

    bool IsAlive(Entity entity) const
    {
        return m_entities.find(entity) != m_entities.end();
    }

private:

    Entity m_nextEntity = 1;

     std::unordered_set<Entity> m_entities;
};