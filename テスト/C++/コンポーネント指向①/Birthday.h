#pragma once
#include "Component.h"

// 誕生日クラス
class Birthday : public Component
{
  // ゲッター
  public:
  int GetMonth() { return m_month; }
  int GetDate() { return m_date; }

  // セッター
  public:
  void SetMonth(int month) { m_month = month; }
  void SetDate(int date) { m_date = date; }

    // 公開関数
public:
    // コンストラクタ
	Birthday() {
		m_month = 6;
        m_date  = 21;
	}
    // デストラクタ
	~Birthday() {}

    // 更新関数
	void Update()
	{
        std::cout << m_month << "月" << m_date << "日" << std::endl;
	}

    // 内部パラメータ
    private:
    // 月
    int m_month;

    // 日
    int m_date;
};