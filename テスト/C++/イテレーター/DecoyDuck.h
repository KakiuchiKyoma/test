#pragma once
#include "Duck.h"
#include "MuteQuack.h"

class DecoyDuck : public Duck
{
private:
public:
	DecoyDuck()
	{
		q = new MuteQuack();
	}
};