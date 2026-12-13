class Solution {
    int caldays(vector<int>& nums, int mid) {
        int sum = 0;
        int days = 1;
        for(int i = 0 ; i<nums.size() ; i++) {
            sum+=nums[i];
            if(sum>mid) {
                days++;
                sum = nums[i];
            }
        }
        return days ;
    }
public:
    int shipWithinDays(vector<int>& nums, int days) {
        int low = *max_element(nums.begin(),nums.end());
        int high = accumulate(nums.begin(), nums.end(),0);
        int  ans = -1;
         while(low<=high){
            int mid = low + (high - low)/2;
            if(caldays(nums,mid)<=days){
                ans = mid ;
                high = mid - 1;
            }
            else {
                low = mid  + 1;
            }
         }
         return ans ;
    }
};