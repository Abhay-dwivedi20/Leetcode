class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0 , curr = 0;
        vector<int> last(26,-1);
        int n = s.size() ;
        for(int i = 0 ; i<n; i++) {
            int c = s[i] - 'a';
            curr += i - last[c];
            ans += curr;
            last[c] = i;
        }
        return ans;
    }
};