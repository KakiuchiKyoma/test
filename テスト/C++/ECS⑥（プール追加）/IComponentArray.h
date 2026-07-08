#pragma once

// ComponentArray基底クラス
class IComponentArray
{
    // 公開関数
public:
    // デストラクタ
    virtual ~IComponentArray() = default;

    virtual void RemoveEntity(Entity entity) = 0;
};