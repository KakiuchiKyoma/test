#pragma once

#include <iostream>
#include <string>

#include "IComponent.h"

class NameComponent : public IComponent
{
public:

    std::string m_name;

    void Update() override
    {
        std::cout << "Name : "
                  << m_name
                  << std::endl;
    }
};