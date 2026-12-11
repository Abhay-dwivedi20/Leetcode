class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;
        vector<pair<char, int>> v;

        for (auto x : s) {
            mp[x]++;
        }

        for (auto st : mp) {
            v.push_back({st.first,st.second});
        }
        sort(v.begin(), v.end(),
             [](auto& a, auto& b) { return a.second > b.second; });
        string ans = "";
        ans.reserve(s.size());
        for (auto a : v) {
            ans.append(a.second, a.first);
        }
        return ans;
    }
};