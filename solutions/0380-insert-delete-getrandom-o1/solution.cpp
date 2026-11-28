class RandomizedSet {
public:
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        auto it = valIdx.find(val);

        if (it != valIdx.end()) { // if present
            return false;
        }

        vals.push_back(val);
        valIdx.insert({val, vals.size() - 1});
        return true;
    }
    
    bool remove(int val) {
        auto it = valIdx.find(val);

        if (it == valIdx.end()) {
            return false;
        }

        if (vals.size() == 1) {
            vals.clear();
            valIdx.clear();
            return true;
        }

        std::size_t idxToDelete {static_cast<std::size_t>(it->second)};
        int lastVal = vals.back();

        vals[idxToDelete] = lastVal;
        vals.pop_back();

        valIdx[lastVal] = idxToDelete;
        valIdx.erase(it);
        return true;
    }
    
    int getRandom() {
        return vals[rand() % vals.size()];
    }

private:
    std::vector<int> vals;

    std::unordered_map<int, int> valIdx;
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */
