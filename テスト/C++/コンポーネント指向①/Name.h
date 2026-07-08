#pragma once
#include "Component.h"

// 名前クラス
class Name : public Component
{
  // ゲッター
  public:
  std::string GetName() { return m_name; }

  // セッター
  public:
  void SetName(std::string name) { m_name = name; }

    // 公開関数
public:
    // コンストラクタ
	Name() {
		m_name = "垣内 京眞";
	}
    // デストラクタ
	~Name() {}

    // 更新関数
	void Update()
	{
        std::cout << m_name << std::endl;
	}

    // 内部パラメータ
    private:
    // 名前変数
    std::string m_name;
};