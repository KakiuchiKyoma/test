#pragma once

#include "IVisitee.h"

class Enemy : public IVisitee
{
public:
	virtual void accept(IVisitor& visitor) override final
    { visitor.visit(*this); } // IVisitor::visit(Enemy&)を呼ぶ
};