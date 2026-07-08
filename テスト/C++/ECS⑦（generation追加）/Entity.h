#pragma once

#include <cstdint>

// ECSにおけるオブジェクト識別子
struct Entity
{
    // Entity固有ID
    uint32_t id = 0;

    // Entityの世代番号
    uint32_t generation = 0;

    // Entity同士の比較
    bool operator==(const Entity& rhs) const
    {
        return id == rhs.id && generation == rhs.generation;
    }
};

// Entityをunordered_map等のキーとして使用するためのハッシュ関数
struct EntityHash
{
    // idとgenerationを組み合わせて一意なハッシュ値を生成する
    size_t operator()(const Entity& e) const
    {
        return
            (static_cast<size_t>(e.id) << 32)
            | e.generation;
    }
};