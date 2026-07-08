#pragma once
#include "Duck.h"
#include "Squeak.h"

class RubberDuck : public Duck
{
private:
public:
	RubberDuck()
	{
		q = new Squeak();
	}
};