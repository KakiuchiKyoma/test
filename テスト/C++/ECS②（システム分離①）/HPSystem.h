#pragma once

#include <iostream>

#include "GameObject.h"
#include "HPComponent.h"

class HPSystem
{
public:

    void Update(GameObject& obj)
    {
        auto hp = obj.GetComponent<HPComponent>();

        if (!hp) return;

        std::cout << "HP : "
                  << hp->m_hp
                  << std::endl;
    }
};
