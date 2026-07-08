#pragma once

#include "QuackBehavior.h"
#include <iostream>

class Squeak : public QuackBehavior
{
public:
	void quack() const
	{
		std::cout << "kyu-kyu" << std::endl;
	}
};