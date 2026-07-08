#pragma once

#include <iostream>
#include "ComponentManager.h"
#include "HPComponent.h"

// HPコンポーネントを操作するクラス
class HPSystem
{
    // 公開関数
public:
    // 更新関数
    void Update()
    {
        // HPのComponentArrayを取得
        auto array = ComponentManager::Instance().GetArray<HPComponent>();

        // arrayがnullの場合更新しない
        if (!array) return;

        // 全てのHPコンポーネントを取得
        auto& comps = array->GetComponents();

        // 全てのHPコンポーネントを表示
        for (auto& hp : comps)
        {
            std::cout << "HP : " << hp.second.m_hp << std::endl;
        }
    }
};
