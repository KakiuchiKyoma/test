#pragma once

#include "Component.h"
#include "Name.h"

// 身長クラス
class Height : public Component
{
  // ゲッター
public:
  // 身長を取得
  float GetHeight() { return m_height; }

  // セッター
public:
  // 身長を設定
  void SetHeight(float height) { m_height = height; }

    // 公開関数
public:
    // コンストラクタ
	Height() {
        // 身長を初期化
		m_height = 175.0f;
	}
    // デストラクタ
	~Height() {}

    // 更新関数
	void Update() override
	{
        // Name* name = GetParent()->GetComponent<Name>();
        // std::cout << name->GetName() << std::endl;
        // 身長を表示
        std::cout << m_height << "㎝" << std::endl;
	}

    // 内部パラメータ
private:
    // コンポーネント配列
    float m_height;
};