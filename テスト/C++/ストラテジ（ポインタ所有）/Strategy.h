#pragma once

#include <iostream>
#include <string_view>

// 戦略パターンの基底クラス
class Strategy
{
    // 公開関数
public:
    // 仮想デストラクタ
    virtual ~Strategy() = default;
    // アルゴリズム実行関数
    virtual std::string DoAlgorithm(std::string_view data) const = 0;
};