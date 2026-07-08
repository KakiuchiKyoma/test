#pragma once

#include "Component.h"
#include <vector>
#include <unordered_map>
#include <typeindex>

class Component;

// オブジェクトクラス
class ObjectBase
{
	// ゲッター
public:
	// アクティブフラグを取得
	const bool GetActive() { return m_isActive; }

	// セッター
public:
	// アクティブフラグを設定
    void SetActive(const bool& isActive) { m_isActive = isActive; }

    // 公開関数
public:
    // コンストラクタ
	ObjectBase() {}
    // デストラクタ
	virtual ~ObjectBase() {
        // コンポーネントの削除
		for (auto component : m_getComponentMap){
            delete component.second;
        }
	}

    // 更新関数
	virtual void Update()
	{
        // コンポーネントの更新
		for (auto component : m_componentList){
            component->Update();
        }
	}

    // 描画関数
	virtual void Render()
	{
        // コンポーネントの描画
		for (auto component : m_componentList){
            component->Render();
        }
	}

	// コンポーネントの取得
	template<class T>
	T* GetComponent()
	{
        // 全てのコンポーネントから指定したコンポーネントを探す
		// for (auto component : m_componentList) {
        //     // コンポーネントを指定したクラスにキャスト
		// 	T* obj = dynamic_cast<T*>(component);
        //     // キャストコンポーネントがnullでなければ
		// 	if (obj != nullptr)
        //         // そのコンポーネントを返す
		// 		return obj;
		// }

		// 指定したコンポーネントが存在すれば取得
		auto it = m_getComponentMap.find(typeid(T));

		// 存在すれば
		if (it != m_getComponentMap.end())
		{
			// 指定したコンポーネントを返す
			return static_cast<T*>(it->second);
		}

        // 指定したコンポーネントがなければnullを返す
		return nullptr;
	}

	// コンポーネントの追加
	template<class T>
	T* AddComponent()
	{
        // 指定したコンポーネントを生成
		T* component = new T();
        // 親を自身に設定
		component->SetParent(this);
        // コンポーネント配列に追加
		m_componentList.push_back(component);
		// コンポーネントマップに追加
		m_getComponentMap[typeid(T)] = component;
        // コンポーネントを初期化
		component->Initialize();
        // 生成したコンポーネントを返す
		return component;
	}

    // 内部パラメータ
private:
    // コンポーネント配列
    std::vector<Component*> m_componentList;
	// コンポーネント取得用マップ
	std::unordered_map<std::type_index, Component*> m_getComponentMap;
	// アクティブフラグ
    bool m_isActive;
};