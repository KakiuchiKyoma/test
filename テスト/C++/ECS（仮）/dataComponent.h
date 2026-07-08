#include <memory>
#include <unordered_map>
#include <typeindex>
#include <array>
#include <vector>

class GameObject;

// コンポーネントの基底クラス
class IComponent
{
public:
	virtual void Update() {}
	// 持ち主のポインタをセットする関数
	void SetOwner(GameObject* a_pObject)
	{
		m_pOwner = a_pObject;
	}
protected:
	GameObject* m_pOwner = nullptr;
};

// ComponentArrayの基底クラス
class IComponentArray
{
public:
	virtual void Update() {}
};

static size_t m_nextCompTypeID = 0;

// コンポーネントを種類ごとに管理するコンテナクラス
template<typename CompType>
class ComponentArray :public IComponentArray
{
public:
	ComponentArray()
	{
		m_vComponents.reserve(100000000);
	}
	// このクラスが管理するコンポーネントの更新関数を全て実行する
	void Update() override
	{
		for (auto&& comp : m_vComponents)
		{
			comp.Update();
		}
	}
	// コンポーネントを追加し、追加したコンポーネントを返す
	CompType* AddComponent()
	{
		m_vComponents.emplace_back();
		return &m_vComponents.back();
	}
private:
	std::vector<CompType> m_vComponents;
	// このコンテナクラスが管理するコンポーネントが持つ一意なID
	// 詳細はシンプルなECSのArchetypeにて説明します
	static size_t m_compTypeID;
public:
	// CompTypeIDを取得する関数
	static inline const size_t GetID()
	{
		// この関数を初めて呼んだ時にIDを発行
		if (!ComponentArray<CompType>::m_compTypeID)
		{
			ComponentArray<CompType>::m_compTypeID = ++m_nextCompTypeID;
		}
		return ComponentArray<CompType>::m_compTypeID;
	}
};

template<typename CompType>
size_t ComponentArray<CompType>::m_compTypeID = 0;

// コンポーネントを管理するクラス
class ComponentManager
{
public:
	// 全てのコンポーネントの更新関数を実行する
	void Update()
	{
		for (auto&& compArray : m_umTypeToCompArray)
		{
			compArray.second->Update();
		}
	}

	template<typename CompType>
	CompType* AddComponent()
	{
		size_t type = ComponentArray<CompType>::GetID();
		
		if (m_umTypeToCompArray.find(type) == m_umTypeToCompArray.end())
		{
			m_umTypeToCompArray[type] = std::make_shared<ComponentArray<CompType>>();
		}
		return std::static_pointer_cast<ComponentArray<CompType>>(m_umTypeToCompArray[type])->AddComponent();
	}

private:
	std::unordered_map<size_t, std::shared_ptr<IComponentArray>> m_umTypeToCompArray;
	static size_t m_nextCompTypeID;
private:
	ComponentManager() {}
public:
	static ComponentManager& Instance()
	{
		static ComponentManager instance;
		return instance;
	}
};

// ゲームオブジェクト1つとそれに紐づくコンポーネントを管理するクラス
class GameObject
{
public:
	// ComponentManagerにコンポーネントを追加し、このクラスと紐づける
	template<typename CompType>
	CompType* AddComponent()
	{
		size_t type = ComponentArray<CompType>::GetID();
		CompType* pComp = ComponentManager::Instance().AddComponent<CompType>();
		if (m_vTypeToComp.size() <= type)
		{
			m_vTypeToComp.resize(type + 1, nullptr);
		}
		m_vTypeToComp[type] = static_cast<void*>(pComp);
		pComp->SetOwner(this);
		return pComp;
	}
	template<typename CompType>
	CompType* GetComponent()
	{
		return static_cast<CompType*>(m_vTypeToComp[ComponentArray<CompType>::GetID()]);
	}
private:
	std::vector<void*> m_vTypeToComp;
};