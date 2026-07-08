#pragma once

// ComponentArray基底クラス
class IComponentArray
{
    // 公開関数
public:
    // デストラクタ
    virtual ~IComponentArray() {}

    // 更新関数
    virtual void Update() {}
};