#pragma once

// 訪問する側の基底
class IVisitor
{
public:
    virtual ~IVisitor() = default;
	virtual void visit(class Player&) = 0;
	virtual void visit(class Enemy&) = 0;
};