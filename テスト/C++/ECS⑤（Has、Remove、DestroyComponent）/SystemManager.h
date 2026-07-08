#pragma once

#include "HPSystem.h"
#include "NameSystem.h"
#include "PositionSystem.h"

class SystemManager
{
public:

    void Update()
    {
        m_hpSystem.Update();
        m_nameSystem.Update();
        m_positionSystem.Update();
    }

private:

    HPSystem m_hpSystem;
    NameSystem m_nameSystem;
    PositionSystem m_positionSystem;
};