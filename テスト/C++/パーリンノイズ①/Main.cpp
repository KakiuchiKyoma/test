#include <iostream>
#include "PerlinNoise.h"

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
            float value = perlin.Noise(x * scale, y * scale);

            std::string c;

            if (value < 0.35)
                c = '~';      // 海
            else if (value < 0.45)
                c = '.';
            else if (value < 0.60)
                c = '-';
            else if (value < 0.75)
                c = '*';
            else
                c = '^';      // 山

            std::cout << c;
        }

        std::cout << '\n';
    }

    return 0;
}