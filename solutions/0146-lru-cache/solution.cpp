class LRUCache {
public:
    LRUCache(std::size_t capacity) : m_capacity {capacity} { }
    
    int get(int key) {
        if (auto it = m_cache.find(key); it != m_cache.end()) {
            m_inserted.splice(m_inserted.begin(), m_inserted, it->second.second);
            return it->second.first;
        }

        return -1;
    }
    
    void put(int key, int value) {
        if (auto it = m_cache.find(key); it != m_cache.end()) {
            it->second.first = value;
            m_inserted.splice(m_inserted.begin(), m_inserted, it->second.second);
            return;
        }
        
        if (m_inserted.size() == m_capacity) {
            int to_remove = m_inserted.back();
            m_inserted.pop_back();
            m_cache.erase(to_remove);
        }

        m_inserted.push_front(key);
        m_cache.insert({key, std::pair(value, m_inserted.begin())});
    }

private:
    std::size_t m_capacity {};

    std::unordered_map<int, std::pair<int, std::list<int>::iterator>> m_cache;

    std::list<int> m_inserted;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
