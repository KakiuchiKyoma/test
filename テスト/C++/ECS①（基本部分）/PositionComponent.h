#pragma once

#include <iostream>

#include "IComponent.h"

class PositionComponent : public IComponent
{
public:

    float m_x = 0.0f;
    float m_y = 0.0f;

    void Update() override
    {
        std::cout << "Position : "
                  << m_x
                  << ", "
                  << m_y
                  << std::endl;
    }
};