#pragma once

#include "ObjectBase.h"
#include <vector>
#include "Name.h"
#include "Birthday.h"
#include "Hobby.h"

class ObjectBase;

// オブジェクトクラス
class Player : public ObjectBase
{
    // 公開関数
public:
    // コンストラクタ
	Player() {
        Name* name         = AddComponent<Name>();
        Birthday* birthday = AddComponent<Birthday>();
        Hobby* hobby       = AddComponent<Hobby>();
    }
    // デストラクタ
	~Player() {}

    // 更新関数
	void Update() override
	{
        ObjectBase::Update();
	}

    // 内部パラメータ
    private:
};