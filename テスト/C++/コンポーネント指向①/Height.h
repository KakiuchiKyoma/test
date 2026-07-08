#pragma once

#include "Component.h"
#include "Name.h"

// 身長クラス
class Height : public Component
{
    // ゲッター
  public:
  float GetHeight() { return m_height; }

  // セッター
  public:
  void SetHeight(float height) { m_height = height; }

    // 公開関数
public:
    // コンストラクタ
	Height() {
		m_height = 175.0f;
	}
    // デストラクタ
	~Height() {}

    // 更新関数
	void Update()
	{
        // Name* name = GetParent()->GetComponent<Name>();
        // std::cout << name->GetName() << std::endl;
        std::cout << m_height << "㎝" << std::endl;
	}

    // 内部パラメータ
    private:
    // コンポーネント配列
    float m_height;
};