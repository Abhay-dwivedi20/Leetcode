class Solution {
    bool solve(string& s, int i, int j) {
        if (i >= j)
            return true;

        if (s[i] == s[j])
            return solve(s, i + 1, j - 1);

        else
            return false;
    }

public:
    string longestPalindrome(string s) {
        int maxstr = INT_MIN;
        int sp = 0;
        for (int i = 0; i < s.length(); i++) {
            for (int j = i; j < s.length(); j++) {
                if (solve(s, i, j)) {
                    if (j - i + 1 > maxstr) {
                        maxstr = max(j - i + 1, maxstr);
                        sp = i;
                    }
                }
            }
        }
        return s.substr(sp, maxstr);
    }
};