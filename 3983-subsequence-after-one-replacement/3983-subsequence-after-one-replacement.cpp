class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        vector<int> left(n, m + 1);
        vector<int> right(n, -1);

        int j = 0;

        // Prefix matching
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i])
                j++;

            if (j == m) break;

            left[i] = j + 1;
            j++;
        }

        // Suffix matching
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i])
                j--;

            if (j < 0) break;

            right[i] = j - 1;
            j--;
        }

        // Check replacement position
        for (int i = 0; i < n; i++) {
            int l = (i > 0) ? left[i - 1] : 0;
            int r = (i < n - 1) ? right[i + 1] : m - 1;

            if (l <= r)
                return true;
        }

        return false;
    }
};