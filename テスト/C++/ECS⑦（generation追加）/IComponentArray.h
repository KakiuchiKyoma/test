#pragma once

// ComponentArrayインターフェース
class IComponentArray
{
    // 公開関数
public:
    // デストラクタ
    virtual ~IComponentArray() = default;

    // コンポーネントの切り離し
    virtual void RemoveComponent(Entity entity) = 0;
};