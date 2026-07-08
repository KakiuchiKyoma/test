#pragma once

#include "QuackBehavior.h"
#include <iostream>

//なにもしない(鳴かない)クラス(Nullオブジェクト)
class MuteQuack : public QuackBehavior
{
public:
	void quack() const
	{
		std::cout << "<<mute>>" << std::endl;//何もしていないつもりだが、確認のため、出力する
	}
};