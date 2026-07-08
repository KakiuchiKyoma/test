#pragma once

#include <unordered_map>

#include "Entity.h"
#include "ComponentType.h"

// コンポーネントを種類ごとに管理するコンテナクラス
template<typename CompType>
class ComponentArray :public IComponentArray
{
	// 公開関数
public:

    // Component型ごとの一意なIDを取得する関数
	static inline size_t GetID()
    {
		// まだIDが割り当てられていない場合
        if (!m_compTypeID)
        {
			// 新しいIDを発行して保存
            m_compTypeID = ++g_nextCompTypeID;
        }

		// このComponent型専用IDを返す
        return m_compTypeID;
    }

	//---------------------------------
    // Component追加
    //---------------------------------
    CompType* AddComponent(Entity entity)
    {
        return &(m_umComponents[entity]);
    }

	//---------------------------------
    // Component取得
    //---------------------------------
    CompType* GetComponent(Entity entity)
    {
        auto it = m_umComponents.find(entity);

        if (it == m_umComponents.end())
        {
            return nullptr;
        }

        return &it->second;
    }

    // コンポーネントが存在しているかどうか
    bool HasComponent(Entity entity) const
    {
        return m_umComponents.find(entity) != m_umComponents.end();
    }

    // コンポーネントの切り離し
    void RemoveComponent(Entity entity)
    {
        m_umComponents.erase(entity);
    }


	//---------------------------------
    // 全Component取得
    //---------------------------------
    std::unordered_map<Entity, CompType>& GetComponents()
    {
        return m_umComponents;
    }

    void RemoveEntity(Entity entity) override
    {
        m_umComponents.erase(entity);
    }

	// 内部パラメータ
private:
	// 実態だとコンポーネントがメモリ上に連続配置される
	 std::unordered_map<Entity, CompType> m_umComponents;

	// このComponent型専用のID
	static size_t m_compTypeID;
};

// staticメンバ変数の実体化
template<typename CompType>
// 初期値は0（未使用状態）
size_t ComponentArray<CompType>::m_compTypeID = 0;