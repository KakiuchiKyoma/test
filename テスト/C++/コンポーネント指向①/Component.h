#pragma once

#include <iostream>
#include "ObjectBase.h"

class ObjectBase;

// コンポーネントクラス
class Component
{
  // ゲッター
  public:
  ObjectBase* GetParent() { return m_parent; }

  // セッター
  public:
  void SetParent(ObjectBase* parent) { m_parent = parent; }

  // 公開関数
  public:
  // コンストラクタ
  Component() {}
  // 仮想デストラクタ
	virtual ~Component() {}
  // 開始関数
	virtual void Initialize() {}
	virtual void Update() {}
	virtual void Render() {}

  // 内部パラメータ
  private:
  // 親クラス（オブジェクト）
  ObjectBase* m_parent;
};