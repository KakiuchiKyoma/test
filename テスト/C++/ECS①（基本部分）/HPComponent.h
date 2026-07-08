#pragma once

#include <iostream>

#include "IComponent.h"

class HPComponent : public IComponent
{
public:

    int m_hp = 100;

    void Update() override
    {
        std::cout << "HP : "
                  << m_hp
                  << std::endl;
    }
};