#pragma once

#include "QuackBehavior.h"
#include <iostream>

//QuackBehaviorインターフェースを実装したQuack, Squeak, MuteQuack クラス
class Quack : public QuackBehavior
{
public:
	void quack() const
	{
		std::cout << "gua-gua" << std::endl;
	}
};