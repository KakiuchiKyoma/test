#include "Player.h"

int main()
{
    ObjectBase* m_player = new Player();

    m_player->Update();


    delete m_player;
	return 0;
}