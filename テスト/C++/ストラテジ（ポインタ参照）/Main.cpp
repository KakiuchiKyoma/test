#include "Context.h"
#include "ConcreteStrategyA.h"
#include "ConcreteStrategyB.h"
#include <iostream>
#include <vector>
#include <memory>

void clientCode()
{
    // 戦略Aを生成
    std::unique_ptr<ConcreteStrategyA>strategyA = std::make_unique<ConcreteStrategyA>();
    // 戦略Bを生成
    std::unique_ptr<ConcreteStrategyB>strategyB = std::make_unique<ConcreteStrategyB>();
    // 戦略を設定
    Context context(strategyA.get());
    // 戦略を実行
    context.DoSomeBusinessLogic();
    // 改行
    std::cout << "\n";
    // 戦略を変更
    context.SetStrategy(strategyB.get());
    // 戦略を実行
    context.DoSomeBusinessLogic();
}

int main()
{
    clientCode();
    return 0;
}