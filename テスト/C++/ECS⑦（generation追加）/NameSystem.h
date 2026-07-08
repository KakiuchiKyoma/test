#pragma once

#include <iostream>
#include "ComponentManager.h"
#include "NameComponent.h"

// 名前コンポーネントを操作するクラス
class NameSystem
{
    // 公開関数
public:
    // 更新関数
    void Update()
    {
        // 名前のComponentArrayを取得
        auto array = ComponentManager::Instance().GetArray<NameComponent>();

        // arrayがnullの場合更新しない
        if (!array) return;

        // 全ての名前コンポーネントを取得
        auto& comps = array->GetComponents();

        // 全ての名前コンポーネントを表示
        for (auto& name : comps)
        {
            std::cout << "Name : " << name.second.m_name << std::endl;
        }
    }
};