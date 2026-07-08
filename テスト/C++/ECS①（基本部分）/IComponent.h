#pragma once

// コンポーネントの親クラス
class GameObject;

// コンポーネント基底クラス
class IComponent
{
    // ゲッター
public:
    // コンポーネントの親オブジェクトを取得
    const GameObject* GetOwner() { return m_pOwner; }

    // セッター
public:
    // コンポーネントの親オブジェクトを設定
    void SetOwner(GameObject* a_pObject)
    {
        m_pOwner = a_pObject;
    }

    // 公開関数
public:
    // 更新関数
    virtual void Update() {}

    // 内部関数
private:
    GameObject* m_pOwner = nullptr;
};