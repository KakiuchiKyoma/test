#pragma once
#include "Creator.h"

/// <summary>
/// 焼きそば
/// </summary>
class Yakisoba : public Creator
{
    // 公開関数
public:
	inline FestivalShop* Create() const override
	{
		return new FestivalShop("焼きそば");
	}
};