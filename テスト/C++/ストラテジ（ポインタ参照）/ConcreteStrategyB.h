#pragma once

#include <iostream>
#include <string_view>
#include "Strategy.h"
#include <algorithm>

// 戦略Aクラス
class ConcreteStrategyB : public Strategy
{
    // 公開関数
public:
    // アルゴリズム実行関数
    std::string DoAlgorithm(std::string_view data) const override
    {
        // 新しいstd::string オブジェクトを生成
        std::string result(data);
        // 文字列を降順にソートする
        std::sort(std::begin(result), std::end(result), std::greater<>());

        // ソートした文字列を返す
        return result;
    }
};