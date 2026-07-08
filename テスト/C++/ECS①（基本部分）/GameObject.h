#pragma once

#include <vector>

#include "ComponentManager.h"
#include "IComponent.h"

// ゲームオブジェクトクラス
class GameObject
{
    // 公開関数
public:

    // このオブジェクトにコンポーネントを追加
    template<typename CompType>
    CompType* AddComponent()
    {
        // CompType専用IDを取得
        size_t type = ComponentArray<CompType>::GetID();

        // ComponentManagerにComponentを追加して取得
        CompType* pComp =
            ComponentManager::Instance()
            .AddComponent<CompType>();

        // vectorサイズが type に足りない場合
        if (m_vTypeToComp.size() <= type)
        {
            // type番号までアクセスできるように拡張
            // 新しい要素は nullptr で初期化
            m_vTypeToComp.resize(type + 1, nullptr);
        }

        // Componentポインタを void* として保存
        // 型ごとに直接アクセスできるようにする
        m_vTypeToComp[type] =
            static_cast<IComponent*>(pComp);

        // コンポーネントの親を自身に設定
        pComp->SetOwner(this);

        // 追加したComponentを返す
        return pComp;
    }

    // コンポーネントの取得
    template<typename CompType>
    CompType* GetComponent()
    {
        // 指定したコンポーネントを取得
        return static_cast<CompType*>(
            m_vTypeToComp[
                ComponentArray<CompType>::GetID()
            ]
        );
    }

    // 内部パラメータ
private:
    // component配列
    // 異なる型のポインタを1つの配列にいれるため
    std::vector<IComponent*> m_vTypeToComp;
};