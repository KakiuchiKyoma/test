#pragma once

#include "FestivalShop.h"

/// <summary>
/// 作成の抽象クラス
/// </summary>
class Creator
{
    // 公開関数
public:
	inline virtual FestivalShop* Create() const = 0;
};