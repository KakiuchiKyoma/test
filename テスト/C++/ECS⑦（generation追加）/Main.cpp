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

    Entity player = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(player);

        name->m_name = "Player";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(player);

        hp->m_hp = 300;

        auto pos = ComponentManager::Instance() .AddComponent<PositionComponent>(player);

        pos->m_x = 100.0f;
        pos->m_y = 200.0f;
    }

    //-----------------------------------
    // Enemy1生成
    //-----------------------------------

    Entity enemy1 = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(enemy1);

        name->m_name = "Enemy1";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(enemy1);

        hp->m_hp = 100;

        auto pos = ComponentManager::Instance().AddComponent<PositionComponent>(enemy1);

        pos->m_x = 500.0f;
        pos->m_y = 300.0f;
    }

    //-----------------------------------
    // Enemy2生成
    //-----------------------------------

    Entity enemy2 = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(enemy2);

        name->m_name = "Enemy2";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(enemy2);

        hp->m_hp = 120;

        auto pos = ComponentManager::Instance().AddComponent<PositionComponent>(enemy2);

        pos->m_x = 700.0f;
        pos->m_y = 150.0f;
    }

    //-----------------------------------
    // Enemy3生成
    //-----------------------------------

    Entity enemy3 = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(enemy3);

        name->m_name = "Enemy3";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(enemy3);

        hp->m_hp = 80;

        auto pos = ComponentManager::Instance().AddComponent<PositionComponent>(enemy3);

        pos->m_x = 900.0f;
        pos->m_y = 450.0f;
    }

    //-----------------------------------
    // ECS Update
    //-----------------------------------

    SystemManager systemManager;

    std::cout <<  std::endl;

    systemManager.Update();

    std::cout <<  std::endl;

    EntityManager::Instance().GetNumber(player);
    EntityManager::Instance().GetNumber(enemy1);
    EntityManager::Instance().GetNumber(enemy2);
    EntityManager::Instance().GetNumber(enemy3);

    //ComponentManager::Instance().RemoveAllComponents(player);

    //ComponentManager::Instance().RemoveComponent<HPComponent>(player);

    //std::cout << ComponentManager::Instance().HasComponent<HPComponent>(player) << std::endl;

    //systemManager.Update();

    EntityManager::Instance().DestroyEntity(player);
    EntityManager::Instance().DestroyEntity(enemy1);
    EntityManager::Instance().DestroyEntity(enemy2);
    EntityManager::Instance().DestroyEntity(enemy3);


    //-----------------------------------
    // Player生成
    //-----------------------------------

    Entity wall = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(wall);

        name->m_name = "Wall";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(wall);

        hp->m_hp = 1000;

        auto pos = ComponentManager::Instance() .AddComponent<PositionComponent>(wall);

        pos->m_x = 10.0f;
        pos->m_y = 20.0f;
    }

    //-----------------------------------
    // Enemy1生成
    //-----------------------------------

    Entity bullet1 = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(bullet1);

        name->m_name = "Bullet1";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(bullet1);

        hp->m_hp = 200;

        auto pos = ComponentManager::Instance().AddComponent<PositionComponent>(bullet1);

        pos->m_x = 50.0f;
        pos->m_y = 30.0f;
    }

    //-----------------------------------
    // Enemy2生成
    //-----------------------------------

    Entity bullet2 = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(bullet2);

        name->m_name = "Bullet2";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(bullet2);

        hp->m_hp = 300;

        auto pos = ComponentManager::Instance().AddComponent<PositionComponent>(bullet2);

        pos->m_x = 70.0f;
        pos->m_y = 15.0f;
    }

    //-----------------------------------
    // Enemy3生成
    //-----------------------------------

    Entity bullet3 = EntityManager::Instance().CreateEntity();
    {
        auto name = ComponentManager::Instance().AddComponent<NameComponent>(bullet3);

        name->m_name = "Bullet3";

        auto hp = ComponentManager::Instance().AddComponent<HPComponent>(bullet3);

        hp->m_hp = 400;

        auto pos = ComponentManager::Instance().AddComponent<PositionComponent>(bullet3);

        pos->m_x = 90.0f;
        pos->m_y = 45.0f;
    }

    std::cout <<  std::endl;

    systemManager.Update();

    std::cout <<  std::endl;

    EntityManager::Instance().GetNumber(player);
    EntityManager::Instance().GetNumber(enemy1);
    EntityManager::Instance().GetNumber(enemy2);
    EntityManager::Instance().GetNumber(enemy3);
    EntityManager::Instance().GetNumber(wall);
    EntityManager::Instance().GetNumber(bullet1);
    EntityManager::Instance().GetNumber(bullet2);
    EntityManager::Instance().GetNumber(bullet3);
    

    // EntityManager::Instance().CreateEntity();

    // systemManager.Update();
    

    return 0;
}