
class Solution {

    void solve(int index, vector<int>& nums,
               vector<vector<int>>& ans, vector<int>& temp) {

        // Base case: All elements have been processed.
        // Store the current subset.
        if (index == nums.size()) {
            ans.push_back(temp);
            return;
        }

        // Case 1: PICK the current element.
        temp.push_back(nums[index]);
        solve(index + 1, nums, ans, temp);

        // Backtrack: Remove the element before exploring the next choice.
        temp.pop_back();

        // Case 2: DO NOT PICK the current element.
        solve(index + 1, nums, ans, temp);
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;

        // Start recursion from index 0.
        solve(0, nums, ans, temp);

        return ans;
    }
};
