class Solution {
    int canBouq(vector<int>& nums, int mid, int k) {
        int bCount = 0;
        int flowers = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] <= mid)
                flowers++;

            if (nums[i] > mid)
                flowers = 0;

            if (flowers == k) {
                bCount++;
                flowers = 0;
            }
        }

        return bCount;
    }

public:
    int minDays(vector<int>& nums, int m, int k) {
        if ((long long)m * k > nums.size())
            return -1;
        int st_day = 1;
        int end_day = *max_element(nums.begin(), nums.end());
        int ans = -1;
        while (st_day <= end_day) {
            int mid = st_day + (end_day - st_day) / 2;
            if (canBouq(nums, mid, k) >= m) {
                ans = mid;
                end_day = mid - 1;
            } else {
                st_day = mid + 1;
            }
        }
        return ans;
    }
};