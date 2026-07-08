#pragma once

#include "IVisitee.h"

// 訪問される側の派生
class Player : public IVisitee
{
public:
	virtual void accept(IVisitor& visitor) override final
    { visitor.visit(*this); } // IVisitor::visit(Player&)を呼ぶ
};