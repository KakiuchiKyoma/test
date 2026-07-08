#include <iostream>

#include "GameObject.h"
#include "ComponentManager.h"

#include "NameComponent.h"
#include "HPComponent.h"
#include "PositionComponent.h"

int main()
{
    //-----------------------------------
    // Player生成
    //-----------------------------------

    GameObject player;
    {
        auto name = player.AddComponent<NameComponent>();
        name->m_name = "Player";

        auto hp = player.AddComponent<HPComponent>();
        hp->m_hp = 300;

        auto pos = player.AddComponent<PositionComponent>();
        pos->m_x = 100.0f;
        pos->m_y = 200.0f;
    }

    //-----------------------------------
    // Enemy1生成
    //-----------------------------------

    GameObject enemy1;

    {
        auto name = enemy1.AddComponent<NameComponent>();
        name->m_name = "Enemy1";

        auto hp = enemy1.AddComponent<HPComponent>();
        hp->m_hp = 100;

        auto pos = enemy1.AddComponent<PositionComponent>();
        pos->m_x = 500.0f;
        pos->m_y = 300.0f;
    }

    //-----------------------------------
    // Enemy2生成
    //-----------------------------------

    GameObject enemy2;

    {
        auto name = enemy2.AddComponent<NameComponent>();
        name->m_name = "Enemy2";

        auto hp = enemy2.AddComponent<HPComponent>();
        hp->m_hp = 120;

        auto pos = enemy2.AddComponent<PositionComponent>();
        pos->m_x = 700.0f;
        pos->m_y = 150.0f;
    }

    //-----------------------------------
    // Enemy3生成
    //-----------------------------------

    GameObject enemy3;

    {
        auto name = enemy3.AddComponent<NameComponent>();
        name->m_name = "Enemy3";

        auto hp = enemy3.AddComponent<HPComponent>();
        hp->m_hp = 80;

        auto pos = enemy3.AddComponent<PositionComponent>();
        pos->m_x = 900.0f;
        pos->m_y = 450.0f;
    }

    //-----------------------------------
    // ECS Update
    //-----------------------------------

    ComponentManager::Instance().Update();

    return 0;
}