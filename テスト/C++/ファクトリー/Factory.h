#pragma once

#include "Singleton.h"
#include "Takoyaki.h"
#include "Yakisoba.h"
#include "ChocolateBanana.h"
#include "BabyCastella.h"
#include <map>

/// <summary>
/// ファクトリー
/// </summary>
class Factory : public Singleton<Factory>
{
public:
	enum class KIND_OF_SHOP
	{
		TAKOYAKI,
		YAKISOBA,
		CHOCOLATE_BANANA,
		BABY_CASTELLA,
	};

	/// <summary>
	/// コンストラクタ
	/// </summary>
	Factory()
	{
		// 生産ラインを登録
		creators[KIND_OF_SHOP::TAKOYAKI] = new Takoyaki();
		creators[KIND_OF_SHOP::YAKISOBA] = new Yakisoba();
		creators[KIND_OF_SHOP::CHOCOLATE_BANANA] = new ChocolateBanana();
		creators[KIND_OF_SHOP::BABY_CASTELLA] = new BabyCastella();
	}

	/// <summary>
	/// デストラクタ
	/// </summary>
	virtual ~Factory()
	{
		// 動的配列の解放
		creators.clear();
	}

	inline FestivalShop* Create(KIND_OF_SHOP key)
	{
		return creators[key]->Create();
	}

private:
	std::map<KIND_OF_SHOP, Creator*> creators;
};