class LRUCache {
    int capacity;
    unordered_map<int, int> kv;
    unordered_map<int, list<int>::iterator> kt;
    list<int> ts;

    void reorder(int key) {
        auto it = kt.find(key);
        ts.erase(it->second);
        ts.push_back(key);
        it->second = prev(ts.end());
    }

    void insert(int key, int value) {
        kv[key] = value;
        ts.push_back(key);
        kt[key] = prev(ts.end());
    }

public:
    LRUCache(int capacity): capacity(capacity) {
        kv.reserve(capacity);
        kt.reserve(capacity);
    }
    
    int get(int key) {
        auto it = kv.find(key);
        if (it == kv.end()) {
            return -1;
        }
        reorder(key);
        return it->second;
    }
    
    void put(int key, int value) {
        auto it = kv.find(key);
        if (it != kv.end()) {
            it->second = value;
            reorder(key);
            return;
        }
        // the value does not exist.
        if (kv.size() != capacity) {
            insert(key, value);
            return;
        }
        // remove the first.
        auto itTs = ts.begin();
        int keyToRemove = *itTs;
        ts.erase(itTs);
        kv.erase(kv.find(keyToRemove));
        kt.erase(kt.find(keyToRemove));
        insert(key, value);
    }
};
