#pragma once

#include "Entity.h"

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
        return m_nextEntity++;
    }

private:

    Entity m_nextEntity = 1;
};