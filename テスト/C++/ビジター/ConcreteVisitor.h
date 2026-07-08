#pragma once

#include "IVisitor.h"

// 訪問する側の処理
class ConcreteVisitor : public IVisitor
{
public:
	virtual void visit(Player&) override { /* Player訪問時の処理*/ }
	virtual void visit(Enemy&)  override { /* Enemy訪問時の処理 */ }
};