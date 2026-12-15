class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> romToint;
        romToint.insert({'I', 1});
        romToint.insert({'V', 5});
        romToint.insert({'X', 10});
        romToint.insert({'L', 50});
        romToint.insert({'C', 100});
        romToint.insert({'D', 500});
        romToint.insert({'M', 1000});
        int n = s.size();
        int ans = 0; 

        for (int i = 0; i < n; i++) {
            if (i + 1 < s.length() && s[i] == 'I' && s[i + 1] == 'V') {
                ans += 4;
                i++;
            } else if (i + 1 < s.length() && s[i] == 'I' && s[i + 1] == 'X') {
                ans += 9;
                i++;
            } else if (i + 1 < s.length() && s[i] == 'X' && s[i + 1] == 'L') {
                ans += 40;
                i++;
            } else if (i + 1 < s.length() && s[i] == 'X' && s[i + 1] == 'C') {
                ans += 90;
                i++;
            } else if (i + 1 < s.length() && s[i] == 'C' && s[i + 1] == 'D') {
                ans += 400;
                i++;
            } else if (i + 1 < s.length() && s[i] == 'C' && s[i + 1] == 'M') {
                ans += 900;
                i++;
            }
            else {
                ans += romToint[s[i]];
            }
        }
        return ans ;
    }
};