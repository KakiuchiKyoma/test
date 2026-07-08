#pragma once

#include "ObjectBase.h"
#include <vector>
#include "Name.h"
#include "Birthday.h"
#include "Hobby.h"

class ObjectBase;

// プレイヤークラス
class Player : public ObjectBase
{
    // 公開関数
public:
    // コンストラクタ
	Player() {
        // 名前コンポーネントの追加
        Name* name         = AddComponent<Name>();
        //name->SetName("あああ");
        // 誕生日コンポーネントの追加
        Birthday* birthday = AddComponent<Birthday>();
        // 趣味コンポーネントの追加
        Hobby* hobby       = AddComponent<Hobby>();

        // アクティブフラグをオフにする
        SetActive(false);
    }

    // デストラクタ
	~Player() override {}

    // 更新関数
	void Update() override
	{
        // 非アクティブの場合更新しない
        if (!GetActive())
        return;
        
        // コンポーネントを更新
        ObjectBase::Update();
	}

    // 内部パラメータ
    private:
    
};