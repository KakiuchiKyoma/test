#pragma once
#include "Creator.h"

/// <summary>
/// ベビーカステラ
/// </summary>
class BabyCastella : public Creator
{
public:
	inline FestivalShop* Create() const override
	{
		return new FestivalShop("ベビーカステラ");
	}
};