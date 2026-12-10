class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.size();
        while (n) {
            if (s == goal)
                return true;
            else {
                s += s[0];
                s.erase(0, 1);
                n--;
            }
            cout << s << endl;
        }
        return false;
    }
};