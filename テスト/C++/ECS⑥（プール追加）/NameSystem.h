#pragma once

#include <iostream>

#include "ComponentManager.h"
#include "NameComponent.h"

class NameSystem
{
public:
    void Update()
    {
        auto array = ComponentManager::Instance().GetArray<NameComponent>();

        if (!array) return;

        auto& comps = array->GetComponents();

        for (auto& name : comps)
        {
            std::cout << "Name : "
                  << name.second.m_name
                  << std::endl;
        }
    }
};