#include <vector>
#include <numeric>
#include <random>
#include <cmath>
#include <algorithm>

// パーリンノイズクラス
class PerlinNoise
{
	// 公開関数
public:
    // コンストラクタ
    PerlinNoise(unsigned int seed = std::random_device{}())
    {
		// パーリンノイズ用の置換テーブルを生成する

		// 配列のサイズを決める
        m_perlinNoise.resize(256);
		// 0～255の連続した数字を代入
        std::iota(m_perlinNoise.begin(), m_perlinNoise.end(), 0);

		// 乱数生成器を作成（シード値バラバラ）
        // std::random_device rd;
        // std::mt19937 gen(rd());

        // 乱数生成器を作成（シード値固定）
        std::mt19937 gen(seed);

		// 配列の中身をシャッフルする
        std::shuffle(m_perlinNoise.begin(), m_perlinNoise.end(), gen);
		// 配列の中身をコピーして後ろに追加
        m_perlinNoise.insert(m_perlinNoise.end(), m_perlinNoise.begin(), m_perlinNoise.end());
    }

	// 
    float Noise(float x, float y) const
    {
		// 格子セルを求める
        // 乱数で取得した値を整数にして256で割った余りを代入
        int X = static_cast<int>(std::floor(x)) & 255;
        int Y = static_cast<int>(std::floor(y)) & 255;

		// セル内座標へ変換
        // 小数部分を求める（3.7 - 3 = 0.7）
        x -= std::floor(x);
        y -= std::floor(y);

		// Fade関数で補間係数を計算
        float u = Fade(x);
        float v = Fade(y);

		// 四つ角のハッシュ値取得
        int aa = m_perlinNoise[m_perlinNoise[X]     + (Y)];
        int ab = m_perlinNoise[m_perlinNoise[X]     + (Y + 1)];
        int ba = m_perlinNoise[m_perlinNoise[X + 1] + (Y)];
        int bb = m_perlinNoise[m_perlinNoise[X + 1] + (Y + 1)];

		// 四つ角から寄与値を計算

		// 第一引数（左上の角）
		// 第二引数（右上の角）
        float x1 = Lerp(Grad(aa, x, y),Grad(ba, x - 1, y), u);

		// 第一引数（左下の角）
		// 第二引数（右下の角）
        float x2 = Lerp(Grad(ab, x, y - 1),Grad(bb, x - 1, y - 1),u);

		// 上下を補間
        float result = Lerp(x1, x2, v);

		// 0～1に変換して返す
        return (result + 1.0) * 0.5;
    }

    // 内部関数
private:
	// パーリンノイズ用のフェード関数
    static float Fade(float t)
    {
		// 補間係数を滑らかに変化させる
        return t * t * t * (t * (t * 6 - 15) + 10);
    }

	// 線形補間関数
    static float Lerp(float min, float max, float t)
    {
		// 補間した値を返す
        return min + t * (max - min);
    }

	// ハッシュ値から勾配方向を選択し、
    // 座標との内積を返す
    static float Grad(int hash, float x, float y)
    {
		// 四つの方向を決める
        switch (hash & 3)
        {
			// 右下
			case 0: return  x + y;
            // 左下
			case 1: return -x + y;
            // 右上
			case 2: return  x - y;
            // 左上
			case 3: return -x - y;
            // デフォルト
			default: return 0;
        }
    }

     // 内部パラメータ
private:
    std::vector<int> m_perlinNoise;
};