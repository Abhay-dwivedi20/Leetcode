class Solution {
public:
    string frequencySort(string s) {
        vector<vector<char>> mp(s.size() + 1);
        unordered_map<char, int> mapping;
        for (auto x : s) {
            mapping[x]++;
        }
        for (auto x : mapping) {
            mp[x.second].push_back(x.first);
        }
        string ans = "";
        for (int i = mp.size() - 1; i >= 0; i--) {
            if (mp[i].size() > 0) {
                sort(mp[i].begin(), mp[i].end());
                for (auto x : mp[i]) {
                    for (int j = 0; j < i; j++) {
                        ans += x;
                    }
                }
            }
        }
        return ans;
    }
};