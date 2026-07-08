#pragma once

#include <unordered_map>
#include <memory>

#include "IComponentArray.h"
#include "ComponentArray.h"
#include "Entity.h"

// 全ComponentArrayを管理するクラス
class ComponentManager
{
    // 公開関数
public:

    // コンポーネントを追加する関数
    template<typename CompType>
    CompType* AddComponent(Entity entity)
    {
        // CompType専用IDを取得
        size_t type = ComponentArray<CompType>::GetID();

        // まだその型のComponentArrayが存在しない場合
        if (m_umTypeToCompArray.find(type) == m_umTypeToCompArray.end())
        {
            // 新しいComponentArrayを生成して登録
            m_umTypeToCompArray[type] = std::make_unique<ComponentArray<CompType>>();
        }

        // ComponentArray<CompType>* 型へ変換
        // その後コンポーネントを追加して返す
        return static_cast<ComponentArray<CompType>*>(m_umTypeToCompArray[type].get())->AddComponent(entity);
    }

    template<typename CompType>
    CompType* GetComponent(Entity entity)
    {
        size_t type = ComponentArray<CompType>::GetID();

        auto it = m_umTypeToCompArray.find(type);

        if (it == m_umTypeToCompArray.end())
        {
            return nullptr;
        }

        return static_cast<ComponentArray<CompType>*>(it->second.get())->GetComponent(entity);
    }

    // コンポーネントarrayを取得
    template<typename CompType>
    ComponentArray<CompType>* GetArray()
    {   
        size_t type = ComponentArray<CompType>::GetID();

        //auto it = m_umTypeToCompArray.find(type);
    
        if (m_umTypeToCompArray.find(type) == m_umTypeToCompArray.end())
        {
            return nullptr;
        }
    
        //return static_cast<ComponentArray<CompType>*>(it->second.get());
        return static_cast<ComponentArray<CompType>*>(m_umTypeToCompArray[type].get());
    }

    // コンポーネント存在の確認
    template<typename CompType>
    bool HasComponent(Entity entity)
    {
        size_t type = ComponentArray<CompType>::GetID();

        auto it = m_umTypeToCompArray.find(type);

        if (it == m_umTypeToCompArray.end())
        {
            return false;
        }
        return static_cast<ComponentArray<CompType>*>(it->second.get())->HasComponent(entity);
    }

    template<typename CompType>
    void RemoveComponent(Entity entity)
    {
        size_t type = ComponentArray<CompType>::GetID();

        auto it = m_umTypeToCompArray.find(type);

        if (it == m_umTypeToCompArray.end())
        {
            return;
        }

    
        static_cast<ComponentArray<CompType>*>(it->second.get())->RemoveComponent(entity);
    }

    void RemoveAllComponents(Entity entity)
    {
        // for (auto& [type, compArray] : m_umTypeToCompArray)
        // {    
        //     compArray->RemoveEntity(entity);
        // }

        for (auto& pair : m_umTypeToCompArray)
        {
            pair.second->RemoveEntity(entity);
        }
    }

    // 内部パラメータ
private:

    // コンポーネントマップ
    std::unordered_map<size_t,std::unique_ptr<IComponentArray>> m_umTypeToCompArray;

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