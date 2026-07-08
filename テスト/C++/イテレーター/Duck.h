#pragma once

#include "QuackBehavior.h"

// Duck（基底クラス)と種々の派生クラス
class Duck
{
protected:
	QuackBehavior* q;
public:
	virtual ~Duck() {delete q;};
	//virtual を入れなかったのは、Duckクラス共通の振る舞いだから
	//デフォルトの実装と派生クラス独自の実装を分けたい場合は、virtualを付ける
	void quack() const
	{
		q->quack();
	}
};