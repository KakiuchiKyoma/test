#pragma once

//QuackBehavior　インターフェース
class QuackBehavior
{
public:
	virtual ~QuackBehavior() {}
	virtual void quack() const = 0; //純粋仮想関数(派生クラスに)
};