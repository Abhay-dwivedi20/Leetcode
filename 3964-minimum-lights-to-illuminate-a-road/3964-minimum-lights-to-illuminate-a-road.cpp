class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Step 1: Mark the ranges illuminated by existing bulbs
        for (int i = 0; i < n; i++) {
            int v = lights[i];

            if (v > 0) {
                int L = max(0, i - v);
                int R = min(n - 1, i + v);

                diff[L]++;
                diff[R + 1]--;
            }
        }

        // Step 2: Find consecutive unilluminated positions
        int coverage = 0;
        int len = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            coverage += diff[i];

            if (coverage == 0) {
                len++;
            }
            else {
                ans += (len + 2) / 3;
                len = 0;
            }
        }

        // Handle the last unilluminated segment
        ans += (len + 2) / 3;

        return ans;
    }
};