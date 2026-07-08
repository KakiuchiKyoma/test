#pragma once
#include <iostream>


/// <summary>
/// お祭りの屋台の抽象クラス
/// </summary>
class FestivalShop
{
    // ゲッター
public:
    /// <summary>
	/// 名前を取得する
	/// </summary>
	inline std::string GetName() const { return m_name; }

    // 公開関数
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="m_name">店の名前</param>
	FestivalShop(std::string name)
	{
		m_name = name;
	}

	// 内部パラメータ
private:
	std::string m_name;
};