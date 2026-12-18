class Solution {
    void solve(int open, int close, string current, int n,vector<string>& ans) {
        if (current.length() == 2 * n) {
            ans.push_back(current);
            return;
        }
        // Add '(' if we still have remaining
        if (open < n) {
            solve(open + 1, close, current + "(",n, ans);
        }

        // Add ')' if it won't make string invalid
        if (close < open) {
            solve(open, close + 1,  current + ")",n, ans);
        }
    }

public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans ;
        solve(0,0,"",n,ans);
        return ans ;
    }
};