#pragma once

#include <unordered_map>
#include <memory>

#include "IComponentArray.h"
#include "ComponentArray.h"

// 全ComponentArrayを管理するクラス
class ComponentManager
{
    // 公開関数
public:

    // 更新関数
    void Update()
    {
        // 全てのコンポーネントを更新
        for (auto&& compArray : m_umTypeToCompArray)
        {
            compArray.second->Update();
        }
    }

    // コンポーネントを追加する関数
    template<typename CompType>
    CompType* AddComponent()
    {
        // CompType専用IDを取得
        size_t type = ComponentArray<CompType>::GetID();

        // まだその型のComponentArrayが存在しない場合
        if (m_umTypeToCompArray.find(type)
            == m_umTypeToCompArray.end())
        {
            // 新しいComponentArrayを生成して登録
            m_umTypeToCompArray[type] =
                std::make_shared<ComponentArray<CompType>>();
        }

        // ComponentArray<CompType> 型へ変換
        // その後コンポーネントを追加して返す
        return std::static_pointer_cast<
            ComponentArray<CompType>>(
                m_umTypeToCompArray[type]
            )->AddComponent();
    }

    // 内部パラメータ
private:

    // コンポーネントマップ
    std::unordered_map<
        size_t,
        std::shared_ptr<IComponentArray>
    > m_umTypeToCompArray;

    // 内部関数
private:
    // Singleton化のためコンストラクタをprivate化
    ComponentManager() {}

    // 公開関数
public:

    // インスタンスを取得
    static ComponentManager& Instance()
    {
        // 初回のみ生成される唯一のインスタンス
        static ComponentManager instance;

        // 生成したインスタンスを返す
        return instance;
    }
};