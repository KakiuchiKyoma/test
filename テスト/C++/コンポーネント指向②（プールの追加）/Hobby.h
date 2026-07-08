#pragma once
#include "Component.h"

// 趣味クラス
class Hobby : public Component
{
  // ゲッター
public:
  // 趣味を取得
  std::string GetHobby() { return m_hobby; }

  // セッター
public:
  // 趣味を設定
  void SetHobby(std::string hobby) { m_hobby = hobby; }

    // 公開関数
public:
    // コンストラクタ
	Hobby() {
        // 趣味を初期化
		m_hobby = "サイクリング";
	}
    // デストラクタ
	~Hobby() {}

    // 更新関数
	void Update() override
	{
        // 趣味を表示
        std::cout << m_hobby << std::endl << std::endl;
	}

    // 内部パラメータ
private:
    // 趣味変数
    std::string m_hobby;
};