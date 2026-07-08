#include <iostream>
#include <vector>
#include "PerlinNoise.h"

struct Vector3
{
    float x;
    float y;
    float z;
};

float FractalNoise(
    const PerlinNoise& perlin,
    float x,
    float y,
    int octaves)
{
    float total     = 0.0;
    float frequency = 1.0;
    float amplitude = 1.0;
    float maxValue  = 0.0;

    for (int i = 0; i < octaves; ++i)
    {
        total += perlin.Noise(x * frequency, y * frequency) * amplitude;

        maxValue += amplitude;

        amplitude *= 0.5;
        frequency *= 2.0;
    }

    return total / maxValue;
}

// std::vector<Vector3> CreateTerrain(
//     const PerlinNoise& perlin,
//     int resolution,
//     float absRange,
//     float maxHeight)
// {
//     std::vector<Vector3> terrain;

//     // -5 ～ 5
//     //constexpr float MIN = -5.0f;
//     //constexpr float MAX = 5.0f;

//     float step = (absRange - (-absRange)) / (resolution - 1);

//     for (int z = 0; z < resolution; ++z)
//     {
//         for (int x = 0; x < resolution; ++x)
//         {
//             float worldX = -absRange + x * step;
//             float worldZ = -absRange + z * step;

//             // ノイズ座標
//             float scale = 0.25f;

//             float height =
//                 FractalNoise(
//                     perlin,
//                     worldX * scale,
//                     worldZ * scale,
//                     5);

//             // 高さを0～3に変換
//             height *= maxHeight;

//             terrain.push_back(
//             {
//                 worldX,
//                 height,
//                 worldZ
//             });
//         }
//     }

//     return terrain;
// }

std::vector<Vector3> CreateTerrain(
    const PerlinNoise& perlin,
    int resolution,
    int absRange,
    float maxHeight)
{
    std::vector<Vector3> terrain;

    for (float z = -absRange; z <= absRange; z += 2.5f)
    {
        for (float x = -absRange; x <= absRange; x += 2.5f)
        {
            float worldX = x;
            float worldZ = z;

            // ノイズ座標
            float scale = 0.25f;

            float height =
                FractalNoise(
                    perlin,
                    worldX * scale,
                    worldZ * scale,
                    5);

            // 高さを0～3に変換
            height *= maxHeight;

            terrain.push_back(
            {
                worldX,
                height,
                worldZ
            });
        }
    }

    return terrain;
}

// メイン関数
int main()
{
   PerlinNoise perlin(12345);

    auto terrain = CreateTerrain(
        perlin,
        10,    // 100×100頂点
        5,
        13.0f);  // 最大高さ


     //std::cout << terrain.size() << std::endl;
    
    for (const auto& v : terrain)
    {
        std::cout
            << "("
            << v.x << ", "
            << v.y << ", "
            << v.z << ")\n";
    }

    return 0;
}