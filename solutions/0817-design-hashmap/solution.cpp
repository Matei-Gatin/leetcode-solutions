class MyHashMap {
public:
    MyHashMap() {
        m_map.resize(SIZE);
    }
    
    void put(int key, int value) {
        std::size_t bucket = hash(key);
        for (auto& entry : m_map[bucket]) {
            if (entry.first == key) {
                entry.second = value;
                return;
            }
        }
        
        m_map[bucket].push_back(std::pair<int, int>(key, value));
    }
    
    int get(int key) {
        std::size_t bucket = hash(key);
        
        if (m_map[bucket].empty()) {
            return -1;
        }

        for (const auto& entry : m_map[bucket]) {
            if (entry.first == key) {
                return entry.second;
            }
        }

        return -1;
    }
    
    void remove(int key) {
        std::size_t bucket = hash(key);

        for (auto it = m_map[bucket].begin(); it != m_map[bucket].end(); ++it) {
            if (it->first == key) {
                m_map[bucket].erase(it);
                return;
            }
        }
    }

private:
    static constexpr int SIZE = 10007; 

    std::vector<std::list<std::pair<int, int>>> m_map {};

    std::size_t hash(int key) {
        return static_cast<std::size_t>(key % SIZE);
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
