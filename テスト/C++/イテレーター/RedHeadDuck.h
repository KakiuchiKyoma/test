#pragma once
#include "Duck.h"
#include "Quack.h"

class RedHeadDuck : public Duck
{
private:
public:
	RedHeadDuck()
	{
		q = new Quack();
	}
};