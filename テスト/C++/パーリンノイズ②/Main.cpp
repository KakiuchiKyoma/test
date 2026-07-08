#include <iostream>
#include "PerlinNoise.h"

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

// メイン関数
int main()
{
    // 横幅
    constexpr int WIDTH  = 50;
    // 立幅
    constexpr int HEIGHT = 25;

    // パーリンノイズを生成する
    PerlinNoise perlin;

    // 大きさを設定
    float scale = 0.08;

    // 二重ループを行う
    for (int y = 0; y < HEIGHT; ++y)
    {
        for (int x = 0; x < WIDTH; ++x)
        {
            //float value = perlin.Noise(x * scale, y * scale);

            float value = FractalNoise(perlin, x * scale, y * scale, 
                5);     // オクターブ数

            std::string c;

            if (value < 0.35)
                c = "１";      
            else if (value < 0.45)
                c = "２";
            else if (value < 0.60)
                c = "３";
            else if (value < 0.75)
                c = "４";
            else
                c = "５";     

            std::cout << c;
        }

        std::cout << '\n';
    }

    return 0;
}