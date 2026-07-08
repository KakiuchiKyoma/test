#pragma once

#include <iostream>

#include "ComponentManager.h"
#include "PositionComponent.h"

class PositionSystem
{
public:

    void Update()
    {
        auto array = ComponentManager::Instance().GetArray<PositionComponent>();

        if (!array) return;

        auto& comps = array->GetComponents();

        for (auto& pos : comps)
        {
            std::cout << "Position : "
                      << pos.second.m_x
                      << ", "
                      << pos.second.m_y
                      << std::endl;
        }
    }
};