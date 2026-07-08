#pragma once

#include <iostream>
#include <string_view>
#include <memory>
#include "Strategy.h"

// 戦略パターン実行クラス
class Context
{
    /**
     * @var Strategy The Context maintains a reference to one of the Strategy
     * objects. The Context does not know the concrete class of a strategy. It
     * should work with all strategies via the Strategy interface.
     */

     // 公開関数
public:
    // コンストラクタexplicit
    Context(std::unique_ptr<Strategy>&& strategy = {}) 
            : 
            m_strategy(std::move(strategy))   // 最初の戦略を設定
    {
    }
    /**
     * Usually, the Context allows replacing a Strategy object at runtime.
     */

    // 戦略を設定
    void SetStrategy(std::unique_ptr<Strategy>&& strategy)
    {
        m_strategy = std::move(strategy);
    }
    /**
     * The Context delegates some work to the Strategy object instead of
     * implementing +multiple versions of the algorithm on its own.
     */

    // 戦略を実行 
    void DoSomeBusinessLogic() const
    {
        // 戦略がある場合
        if (m_strategy) {
            // 文字列表示
            std::cout << "戦略を実行します\n";
            // 戦略実行
            std::string result = m_strategy->DoAlgorithm("aecbd");
            // 改行
            std::cout << result << "\n";
        } else {
            std::cout << "戦略がありません\n";
        }
    }

    // 内部パラメータ
private:
    // 戦略変数
    std::unique_ptr<Strategy> m_strategy;
    /**
     * Usually, the Context accepts a strategy through the constructor, but also
     * provides a setter to change it at runtime.
     */
};