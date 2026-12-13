class TimeMap {
    unordered_map<string, vector<int>> stk;
    unordered_map<string, unordered_map<int, string>> hsh;
public:
    TimeMap() {
        stk.reserve(100);
        hsh.reserve(100);
    }
    
    void set(string key, string value, int timestamp) {
        auto [it, in] = stk.try_emplace(key);
        if (in) {
            it->second.reserve(100);
        }
        it->second.push_back(timestamp);
        auto [ith, inh] = hsh.try_emplace(key);
        if (inh) {
            ith->second.reserve(100);
        }
        ith->second[timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        auto it = hsh.find(key);
        if (it == hsh.end()) {
            return "";
        }
        // search timestamp.
        vector<int>& times = stk[key];
        int l = 0, r = times.size() - 1, t = 0;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (times[m] > timestamp) {
                r = m - 1;
            } else {
                t = times[m];
                l = m + 1;
            }
        }
        return it->second[t];
    }
};
