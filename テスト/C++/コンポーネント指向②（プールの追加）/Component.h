#pragma once

#include <iostream>
#include "ObjectBase.h"

class ObjectBase;

// コンポーネントクラス
class Component
{
  // ゲッター
public:
  // 親オブジェクトの取得
  ObjectBase* GetParent() { return m_parent; }

  // セッター
public:
  // 親オブジェクトの設定
  void SetParent(ObjectBase* parent) { m_parent = parent; }

  // 公開関数
public:
  // コンストラクタ
  Component() {}
  // 仮想デストラクタ
	virtual ~Component() {}
  // 開始関数
	virtual void Initialize() {}
  // 更新関数
	virtual void Update() {}
  // 描画関数
	virtual void Render() {}

  // 内部パラメータ
private:
  // 親オブジェクト
  ObjectBase* m_parent;
};