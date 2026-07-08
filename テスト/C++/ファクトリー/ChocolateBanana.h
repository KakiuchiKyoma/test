#pragma once
#include "Creator.h"

/// <summary>
/// チョコバナナ
/// </summary>
class ChocolateBanana : public Creator
{
public:
	inline FestivalShop* Create() const override
	{
		return new FestivalShop("チョコバナナ");
	}
};