#pragma once

#include "Entity.h"
#include <unordered_set>
#include <queue>
#include "ComponentManager.h"

// Entity管理クラス
class EntityManager
{
    // 公開関数
public:
    // インスタンスの取得（シングルトン化）
    static EntityManager& Instance()
    {
        static EntityManager instance;
        return instance;
    }

    // Entityの生成
    Entity CreateEntity()
    {
        // 生成するEntity
        Entity entity;

        // 再利用可能なEntityIDが存在する場合
        if (!m_entityIdPool.empty())
        {
            // プールからIDを取得
            entity.id = m_entityIdPool.front();
            // 使用したIDをプールから削除
            m_entityIdPool.pop();
        }
        else
        {
            // EntityIDを入れて加算する
            entity.id = m_nextID++;

            // 新規Entity用の世代番号を作成
            // 初期世代は0
            m_generations.push_back(0);
        }

        // EntityIDに対応する現在の世代番号を設定
        entity.generation = m_generations[entity.id - 1];

        // 生成したEntityを返す
        return entity;
    }

    // Entityの削除
    void DestroyEntity(Entity entity)
    {
        // Entityの世代番号を更新し古いEntity参照を無効化する
        ++m_generations[entity.id - 1];

        // EntityIDをプールへ返却
        m_entityIdPool.push(entity.id);

        // このEntityに紐付いている全てのコンポーネントを削除する
        ComponentManager::Instance().RemoveAllComponents(entity);
    }

    // 指定されたEntityが現在有効か判定
    bool IsAlive(Entity entity) const
    {
        // 無効なEntityIDの場合falseを返す
        if (entity.id <= 0)
        {
            return false;
        }
    
        // 管理範囲外のEntityIDの場合falseを返す
        if (entity.id > m_generations.size())
        {
            return false;
        }

        // generationが一致していればtrueを返す
        return m_generations[entity.id - 1] == entity.generation;
    }

    void GetNumber(Entity entity)
    {
        std::cout << "[ id = " << entity.id << ","
                  << " generation = "<< entity.generation << " ]" 
                  << std::endl;
    }

    // 内部パラメータ
private:
    // 次に発行するEntityID
    uint32_t m_nextID = 1;

    // EntityID再利用プール
    std::queue<uint32_t> m_entityIdPool;

    // Entityごとの世代番号の管理
    std::vector<uint32_t> m_generations;
};