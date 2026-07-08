#include <iostream>

#include "Entity.h"
#include "EntityManager.h"

#include "ComponentManager.h"

#include "NameComponent.h"
#include "HPComponent.h"
#include "PositionComponent.h"

#include "SystemManager.h"

int main()
{
    //-----------------------------------
    // Player生成
    //-----------------------------------

    Entity player =
        EntityManager::Instance()
        .CreateEntity();

    {
        auto name =
            ComponentManager::Instance()
            .AddComponent<NameComponent>(player);

        name->m_name = "Player";

        auto hp =
            ComponentManager::Instance()
            .AddComponent<HPComponent>(player);

        hp->m_hp = 300;

        auto pos =
            ComponentManager::Instance()
            .AddComponent<PositionComponent>(player);

        pos->m_x = 100.0f;
        pos->m_y = 200.0f;
    }

    //-----------------------------------
    // Enemy1生成
    //-----------------------------------

    Entity enemy1 =
        EntityManager::Instance()
        .CreateEntity();

    {
        auto name =
            ComponentManager::Instance()
            .AddComponent<NameComponent>(enemy1);

        name->m_name = "Enemy1";

        auto hp =
            ComponentManager::Instance()
            .AddComponent<HPComponent>(enemy1);

        hp->m_hp = 100;

        auto pos =
            ComponentManager::Instance()
            .AddComponent<PositionComponent>(enemy1);

        pos->m_x = 500.0f;
        pos->m_y = 300.0f;
    }

    //-----------------------------------
    // Enemy2生成
    //-----------------------------------

    Entity enemy2 =
        EntityManager::Instance()
        .CreateEntity();

    {
        auto name =
            ComponentManager::Instance()
            .AddComponent<NameComponent>(enemy2);

        name->m_name = "Enemy2";

        auto hp =
            ComponentManager::Instance()
            .AddComponent<HPComponent>(enemy2);

        hp->m_hp = 120;

        auto pos =
            ComponentManager::Instance()
            .AddComponent<PositionComponent>(enemy2);

        pos->m_x = 700.0f;
        pos->m_y = 150.0f;
    }

    //-----------------------------------
    // Enemy3生成
    //-----------------------------------

    Entity enemy3 =
        EntityManager::Instance()
        .CreateEntity();
    {
        auto name =
            ComponentManager::Instance()
            .AddComponent<NameComponent>(enemy3);

        name->m_name = "Enemy3";

        auto hp =
            ComponentManager::Instance()
            .AddComponent<HPComponent>(enemy3);

        hp->m_hp = 80;

        auto pos =
            ComponentManager::Instance()
            .AddComponent<PositionComponent>(enemy3);

        pos->m_x = 900.0f;
        pos->m_y = 450.0f;
    }

    //-----------------------------------
    // ECS Update
    //-----------------------------------

    SystemManager systemManager;

    //ComponentManager::Instance().RemoveAllComponents(player);

    //ComponentManager::Instance().RemoveComponent<HPComponent>(player);

    //std::cout << ComponentManager::Instance().HasComponent<HPComponent>(player) << std::endl;

    systemManager.Update();

    // std::cout <<  std::endl;

    // EntityManager::Instance().DestroyEntity(enemy1);
    // EntityManager::Instance().DestroyEntity(enemy2);
    // EntityManager::Instance().DestroyEntity(enemy3);
    // EntityManager::Instance().DestroyEntity(player);

    // EntityManager::Instance().CreateEntity();

    // systemManager.Update();
    

    return 0;
}