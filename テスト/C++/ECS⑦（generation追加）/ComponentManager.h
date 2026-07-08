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
    template<typename T>
    T* AddComponent(Entity entity)
    {
        // 指定したコンポーネントの専用IDを取得
        size_t type = ComponentArray<T>::GetID();

        // 指定した型のコンポーネントを探す
        auto it = m_umTypeToCompArray.find(type);

        // まだその型のComponentArrayが存在しない場合
        if (it == m_umTypeToCompArray.end())
        {
            // 新しいComponentArrayを生成して登録
            m_umTypeToCompArray[type] = std::make_unique<ComponentArray<T>>();
        }

        // ComponentArray<T>* 型へ変換
        // その後コンポーネントを追加して返す
        return static_cast<ComponentArray<T>*>(m_umTypeToCompArray[type].get())->AddComponent(entity);
    }

    // コンポーネントの取得
    template<typename T>
    T* GetComponent(Entity entity)
    {
        // 指定したコンポーネントの専用IDを取得
        size_t type = ComponentArray<T>::GetID();

        // 指定した型のコンポーネントを探す
        auto it = m_umTypeToCompArray.find(type);

        // なければnullを返す
        if (it == m_umTypeToCompArray.end())
        {
            return nullptr;
        }

        // ComponentArray<T>* 型へ変換
        // その後コンポーネントを返す
        return static_cast<ComponentArray<T>*>(it->second.get())->GetComponent(entity);
    }

    // ComponentArrayを取得
    template<typename T>
    ComponentArray<T>* GetArray()
    {   
        // 指定したコンポーネントの専用IDを取得
        size_t type = ComponentArray<T>::GetID();

        // 指定した型のコンポーネントを探す
        auto it = m_umTypeToCompArray.find(type);
    
        // なければnullを返す
        if (it == m_umTypeToCompArray.end())
        {
            return nullptr;
        }
    
        // ComponentArray<T>* 型へ変換
        // その後ComponentArrayを返す
        return static_cast<ComponentArray<T>*>(it->second.get());
    }

    // コンポーネント存在の確認
    // template<typename T>
    // bool HasComponent(Entity entity)
    // {
    //     // 指定したコンポーネントの専用IDを取得
    //     size_t type = ComponentArray<thread_local>::GetID();

    //     // 指定した型のコンポーネントを探す
    //     auto it = m_umTypeToCompArray.find(type);

    //     // なければfalseを返す
    //     if (it == m_umTypeToCompArray.end())
    //     {
    //         return false;
    //     }

    //     // あればtrueを返す
    //     return static_cast<ComponentArray<T>*>(it->second.get())->HasComponent(entity);
    // }

    // 指定したコンポーネントの削除
    template<typename T>
    void RemoveComponent(Entity entity)
    {
        // 指定したコンポーネントの専用IDを取得
        size_t type = ComponentArray<T>::GetID();

        // 指定した型のコンポーネントを探す
        auto it = m_umTypeToCompArray.find(type);

        // なければ処理を抜ける
        if (it == m_umTypeToCompArray.end())
        {
            return;
        }

        // ComponentArray<T>* 型へ変換
        // その後指定したコンポーネントを削除
        static_cast<ComponentArray<T>*>(it->second.get())->RemoveComponent(entity);
    }

    // 全てのコンポーネントの削除
    void RemoveAllComponents(Entity entity)
    {
        // for (auto& [type, compArray] : m_umTypeToCompArray)
        // {    
        //     compArray->RemoveEntity(entity);
        // }

        // Entityに紐づいているすべてのコンポーネントを削除
        for (auto& pair : m_umTypeToCompArray)
        {
            pair.second->RemoveComponent(entity);
        }
    }

    // 内部パラメータ
private:
    // ComponentArrayマップ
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