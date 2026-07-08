#pragma once

#include <unordered_map>
#include "Entity.h"
#include "ComponentType.h"

// コンポーネントを種類ごとに管理するコンテナクラス
template<typename T>
class ComponentArray :public IComponentArray
{
	// 公開関数
public:
    // コンポーネント型ごとの一意なIDを取得する関数
	static inline size_t GetID()
    {
		// まだIDが割り当てられていない場合
        if (!m_compTypeID)
        {
			// 新しいIDを発行して保存
            m_compTypeID = ++g_nextCompTypeID;
        }

		// このコンポーネント型専用IDを返す
        return m_compTypeID;
    }

	// コンポーネントの追加
    T* AddComponent(Entity entity)
    {
        // 追加したコンポーネントを返す
        return &m_umComponents[entity];
    }

	// コンポーネントの取得
    T* GetComponent(Entity entity)
    {
        // 引数のEntityに紐づいた指定した型のコンポーネントを探す
        auto it = m_umComponents.find(entity);

        // なければnullを返す
        if (it == m_umComponents.end())
        {
            return nullptr;
        }

        // 検索したコンポーネントを返す
        return &it->second;
    }

    // コンポーネントが存在しているかどうか
    bool HasComponent(Entity entity) const
    {
        // 探した結果を返す
        return m_umComponents.find(entity) != m_umComponents.end();
    }

    // コンポーネントの切り離し
    void RemoveComponent(Entity entity) override
    {
        // 引数のEntityに紐づいたコンポーネントを切り離す
        m_umComponents.erase(entity);
    }

	// 全コンポーネントの取得
    std::unordered_map<Entity,T,EntityHash>& GetComponents()
    {
        // コンポーネントマップを返す
        return m_umComponents;
    }

	// 内部パラメータ
private:
	// コンポーネントマップ
	std::unordered_map<Entity,T,EntityHash> m_umComponents;

	// このコンポーネント型専用のID
	static size_t m_compTypeID;
};

// staticメンバ変数の実体化
template<typename T>
// IDの初期化（初期値は0、未使用状態）
size_t ComponentArray<T>::m_compTypeID = 0;