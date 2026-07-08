#pragma once
#include <vector>
#include <memory>
#include <mutex>

// オブジェクトプールクラス
template <class T>
class ObjectPool 
{
    // ゲッター
public:
    // 使用可能オブジェクトの数を取得
    size_t GetAvailable() { return m_available.size(); }
    // 使用中オブジェクトの数を取得
    size_t GetCurrently() { return m_currently.size(); }

    // 公開関数
public:
    // コンストラクタ
    ObjectPool(size_t size) 
    {
        // プールの最大容量を指定
        m_pool.reserve(size);

        // size分オブジェクトを生成
        for (size_t i = 0; i < size; ++i) 
        {
            // オブジェクトを生成してプールに追加
            m_pool.push_back(std::make_unique<T>());
            // 使用可能オブジェクトに追加
            m_available.push_back(m_pool.back().get());
        }
    }

    // オブジェクトのアクティブ化
    void Activation(size_t size)
    {
        // 相互参照を防ぐ
        std::lock_guard<std::mutex> lock(m_mutex);

        // 使用可能オブジェクトを超えていれば無効化する
        if (size > m_available.size())
        {
            return;
        }

        // size分オブジェクトアクティブ化
        for (size_t i = 0; i < size; i++)
        {
            // 末尾のオブジェクトを取得
            T* obj = m_available.back();
            // アクティブフラグをオンにする
            obj->SetActive(true);
            // 使用中オブジェクトに追加
            m_currently.push_back(obj);
            // 使用中のオブジェクトを削除
            m_available.pop_back();
        }
    }

    // void Release()
    // {

    //     std::lock_guard<std::mutex> lock(m_mutex);

    //     for (auto it = m_currently.begin(); it != m_currently.end();)
    //     {
    //         T* obj = *it;
    //         if (obj->IsDead())      
    //         {        
    //             obj->SetActive(false);
         
    //             m_available.push_back(obj);
          
    //             it = m_currently.erase(it);   
    //         }     
    //         else     
    //         {       
    //             ++it;     
    //         }
    //     }
    // }

    // void Release(T* obj) {
    //     std::lock_guard<std::mutex> lock(m_mutex);

    //     obj->SetActive(false);

    //     m_available.push_back(obj);
    // }

    // T* Get() 
    // {
    //     if (m_available.empty()) 
    //     return nullptr;
    //     T* obj = m_available.back();
    //     m_available.pop_back();
    //     return obj;
    // }

    // 更新関数
	void Update()
	{
        // オブジェクトの更新
		for (auto& obj : m_currently){
            obj->Update();
        }
	}

    // 内部パラメータ
private:
    // ロック変数
    std::mutex m_mutex;
    // オブジェクトを管理するプール
    std::vector<std::unique_ptr<T>> m_pool;
    // 使用可能オブジェクト配列
    std::vector<T*> m_available;
    // 使用中オブジェクト配列
    std::vector<T*> m_currently;
};