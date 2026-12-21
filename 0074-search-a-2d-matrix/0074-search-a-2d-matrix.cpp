class Solution {
    bool binarysearch(vector<int>& nums, int target) {
        int st = 0;
        int end = nums.size() - 1;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] < target) st = mid + 1;
            else if(nums[mid] == target) return true;
            else end = mid - 1;
        }
        return false;
    }

public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int low = 0;
        int high = matrix.size() - 1;
        int row = -1;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(matrix[mid][0] <= target) {
                row = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        if(row == -1) return false;

        return binarysearch(matrix[row], target);
    }
};