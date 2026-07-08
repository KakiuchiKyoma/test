#pragma once
#include "Creator.h"

/// <summary>
/// たこ焼き
/// </summary>
class Takoyaki : public Creator
{
    // 公開関数
public:
	inline FestivalShop* Create() const override
	{
		return new FestivalShop("たこ焼き");
	}
};