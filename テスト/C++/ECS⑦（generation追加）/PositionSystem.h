#pragma once

#include <iostream>

#include "ComponentManager.h"
#include "PositionComponent.h"

// 座標コンポーネントを操作するクラス
class PositionSystem
{
    // 公開関数
public:
    // 更新関数
    void Update()
    {
        // 座標のComponentArrayを取得
        auto array = ComponentManager::Instance().GetArray<PositionComponent>();

        // arrayがnullの場合更新しない
        if (!array) return;

        // 全ての座標コンポーネントを取得
        auto& comps = array->GetComponents();

        // 全ての座標コンポーネントを表示
        for (auto& pos : comps)
        {
            std::cout << "Position : " << pos.second.m_x 
                      << ", " << pos.second.m_y << std::endl;
        }
    }
};