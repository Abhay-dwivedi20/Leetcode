class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i =0  ; i<nums.size(); i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        long long int ans = 1;
        for(int i = nums.size()-1 ; i>nums.size()-3;i--){
            ans*=nums[i];
        }
        return ans*100000;

    }
};