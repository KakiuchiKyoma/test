#pragma once
#include "Component.h"

// 誕生日クラス
class Birthday : public Component
{
  // ゲッター
public:
  // 月の取得
  int GetMonth() { return m_month; }
  // 日の取得
  int GetDate()  { return m_date; }

  // セッター
public:
  // 月の設定
  void SetMonth(int month) { m_month = month; }
  // 日の設定
  void SetDate(int date)   { m_date = date; }

    // 公開関数
public:
    // コンストラクタ
	Birthday() {
        // 月日を初期化
		m_month = 6;
        m_date  = 21;
	}
    // デストラクタ
	~Birthday() {}

    // 更新関数
	void Update() override
	{
        // 月日を表示
        std::cout << m_month << "月" << m_date << "日" << std::endl;
	}

    // 内部パラメータ
private:
    // 月
    int m_month;
    // 日
    int m_date;
};