#pragma once

#include <vector>
#include "IComponentArray.h"
#include "ComponentType.h"

// コンポーネントを種類ごとに管理するコンテナクラス
template<typename CompType>
class ComponentArray :public IComponentArray
{
	// 公開関数
public:

    // コンストラクタ
    ComponentArray()
    {
		// 容量を事前確保
        m_vComponents.reserve(100000);
    }

	// このクラスが管理するコンポーネントの更新関数を実行
	void Update() override
	{
		// m_vComponents 内の全コンポーネントを順番に取り出す
		for (auto&& comp : m_vComponents)
		{
			// 各コンポーネントの Update 関数を実行
			comp.Update();
		}
	}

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

	// コンポーネントを追加し、追加したコンポーネントを返す
	CompType* AddComponent()
	{
		// 配列の末尾にコンポーネントを生成して追加
		m_vComponents.emplace_back();
		// 追加した末尾のコンポーネントを返す
		return &m_vComponents.back();
	}

	// 内部パラメータ
private:
	// このクラスが管理するすべてのコンポーネントを格納するコンテナ
	std::vector<CompType> m_vComponents;

	// このComponent型専用のID
	static size_t m_compTypeID;
};

// staticメンバ変数の実体化
template<typename CompType>
// 初期値は0（未使用状態）
size_t ComponentArray<CompType>::m_compTypeID = 0;