class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int index = 0;
        for (auto word : words) {
            int j = 0;
            while (j < word.length() && index < s.length()) {
                if (s[index] != word[j]) {
                    return false;
                }
                index++;
                j++;
            }
            if (index == s.length()) {
                return j == word.length();
            }
        }
        return index == s.length();
    }
};