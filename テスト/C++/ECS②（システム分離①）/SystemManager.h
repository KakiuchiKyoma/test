#pragma once

#include "HPSystem.h"
#include "NameSystem.h"
#include "PositionSystem.h"

class SystemManager
{
public:

    void Update(GameObject& obj)
    {
        m_hpSystem.Update(obj);
        m_nameSystem.Update(obj);
        m_positionSystem.Update(obj);
    }

private:

    HPSystem m_hpSystem;
    NameSystem m_nameSystem;
    PositionSystem m_positionSystem;
};