#pragma once

#include "HPSystem.h"
#include "NameSystem.h"
#include "PositionSystem.h"

// コンポーネント操作管理クラス
class SystemManager
{
    // 公開関数
public:
    // 更新関数
    void Update()
    {
        // 全てのコンポーネントの更新
        m_hpSystem.Update();
        m_nameSystem.Update();
        m_positionSystem.Update();
    }

    //内部パラメータ
private:
    // HP操作クラス
    HPSystem m_hpSystem;
    // 名前操作クラス
    NameSystem m_nameSystem;
    // 座標操作クラス
    PositionSystem m_positionSystem;
};