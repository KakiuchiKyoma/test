#pragma once

#include <iostream>

#include "ComponentManager.h"
#include "HPComponent.h"

class HPSystem
{
public:

    void Update()
    {
        auto array = ComponentManager::Instance().GetArray<HPComponent>();

        if (!array) return;

        auto& comps = array->GetComponents();

        for (auto& hp : comps)
        {
            std::cout << "HP : "
                  << hp.second.m_hp
                  << std::endl;
        }
    }
};
