#pragma once

#include "ConcreteVisitor.h"

// 訪問される側の基底
class IVisitee
{
public:
    virtual ~IVisitee() = default;
	virtual void accept(IVisitor&) = 0;
};