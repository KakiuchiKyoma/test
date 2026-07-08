#include <iostream>
#include <vector>
#include "Factory.h"

template<typename T>
T* Singleton<T>::instance = nullptr;

int main()
{

    // FestivalShopのポインタをアップキャストして実体を作成
	std::vector<FestivalShop*> festivalShops =
	{
		Factory::GetInstance()->Create(Factory::KIND_OF_SHOP::TAKOYAKI),
		Factory::GetInstance()->Create(Factory::KIND_OF_SHOP::TAKOYAKI),
		Factory::GetInstance()->Create(Factory::KIND_OF_SHOP::YAKISOBA),
		Factory::GetInstance()->Create(Factory::KIND_OF_SHOP::CHOCOLATE_BANANA),
		Factory::GetInstance()->Create(Factory::KIND_OF_SHOP::BABY_CASTELLA),
	};

	// 出力
	for (auto festivalShop : festivalShops)
	{
		std::cout << festivalShop->GetName() << std::endl;
	}

	// 破棄
	festivalShops.clear();
	Factory::DeleteInstance();

    return 0;
}