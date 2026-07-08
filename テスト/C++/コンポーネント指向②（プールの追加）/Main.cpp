#include "Player.h"
#include "ObjectPool.h"
#include <iostream>

int main()
{
    ObjectPool<Player> m_players(10);
    ObjectBase* m_player = new Player();

    //m_player->Update();

    std::cout << m_players.GetAvailable() << std::endl;
    std::cout << m_players.GetCurrently() << std::endl;


    m_players.Update();

    m_players.Activation(4);


    std::cout << m_players.GetAvailable() << std::endl;
    std::cout << m_players.GetCurrently() << std::endl;

    m_players.Update();
    

    delete m_player;
	return 0;
}