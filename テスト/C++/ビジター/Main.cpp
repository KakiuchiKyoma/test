#include "Player.h"
#include "Enemy.h"
#include <vector>
#include <memory>

int main()
{
    // 配列にPlayerとEnemyを詰める
	std::vector<std::unique_ptr<IVisitee>> objs;
	objs.emplace_back(new Player{});
	objs.emplace_back(new Enemy{});

    // 訪問
	ConcreteVisitor visitor;
	for(auto& obj : objs)
	{
		obj->accept(visitor); // 対応するConcreteVisitor::visitが呼ばれる
	}

    return 0;
}