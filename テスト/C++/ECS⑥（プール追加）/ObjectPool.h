#pragma once
#include <vector>
#include <memory>
#include <mutex>

template <typename T>
class ObjectPool 
{
public:
    ObjectPool(size_t size) 
    {
        m_pool.reserve(size);
        for (size_t i = 0; i < size; ++i) 
        {
            m_pool.push_back(std::make_unique<T>());
            m_available.push_back(m_pool.back().get());
        }
    }

    void Activation(size_t size)
    {
        std::lock_guard<std::mutex> lock(m_mutex);

        if (size > m_available.size())
        {
            return;
        }

        for (size_t i = 0; i < size; i++)
        {
            T* obj = m_available.back();
            obj->SetActive(true);
            m_currently.push_back(obj);
            m_available.pop_back();
        }
    }

    size_t GetAvailable() { return m_available.size(); }

    size_t GetCurrently() { return m_currently.size(); }

    // 更新関数
	void Update()
	{
        // コンポーネントの更新
		for (auto& component : m_currently){
            component->Update();
        }
	}


private:

    std::mutex m_mutex;

    std::vector<std::unique_ptr<T>> m_pool;
    std::vector<T*> m_available;
    std::vector<T*> m_currently;
};