#pragma once

#include <iostream>

#include "GameObject.h"
#include "NameComponent.h"
#include "HPComponent.h"

class NameSystem
{
public:
    void Update(GameObject& obj)
    {
        auto name = obj.GetComponent<NameComponent>();

        if (!name) return;

        std::cout << "Name : "
                  << name->m_name
                  << std::endl;
    }
};