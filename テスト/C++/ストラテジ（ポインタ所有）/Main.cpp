#include "Context.h"
#include "ConcreteStrategyA.h"
#include "ConcreteStrategyB.h"
#include <iostream>
#include <vector>
#include <memory>

void clientCode()
{
    // 戦略を設定
    Context context(std::make_unique<ConcreteStrategyA>());
    // 戦略を実行
    context.DoSomeBusinessLogic();
    // 改行
    std::cout << "\n";
    // 戦略を変更
    context.SetStrategy(std::make_unique<ConcreteStrategyB>());
    // 戦略を実行
    context.DoSomeBusinessLogic();
}

int main()
{
    clientCode();
    return 0;
}