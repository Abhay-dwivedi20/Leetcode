
 class Solution {
public:
    string removeOuterParentheses(string s) {
        int depth = 0;
        string str = "";

        for (auto ch : s) {
            if (ch == '(') {
                if (depth > 0) {
                    str += ch;
                }
                depth++;
            }
            else {
                depth--;
                if (depth > 0) {
                    str += ch;
                }
            }
        }

        return str;
    }
};