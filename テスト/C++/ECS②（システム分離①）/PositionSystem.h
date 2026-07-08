#pragma once

#include <iostream>

#include "GameObject.h"
#include "PositionComponent.h"

class PositionSystem
{
public:

    void Update(GameObject& obj)
    {
        auto pos = obj.GetComponent<PositionComponent>();

        if (!pos) return;

        std::cout << "Position : "
                  << pos->m_x
                  << ", "
                  << pos->m_y
                  << std::endl
                  << std::endl;
    }
};