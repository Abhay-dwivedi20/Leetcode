class Solution {
    int countsum(vector<int>& nums, int mid) {
        int sum = 0 ;
        int subarr = 0 ;
        for(int i = 0 ; i<nums.size() ; i++) {
            if(sum + nums[i] <= mid ){
                sum += nums[i];
            }
            else {
                subarr++;
                sum = nums[i];
            }
        }
        return subarr;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(),nums.end());
        int high = accumulate(nums.begin(),nums.end(),0);
        while(low<=high){
            int mid = low + (high - low)/2 ;

            int sumcount = countsum(nums,mid);
            if(sumcount<k) high = mid - 1;
            else low = mid + 1;
        }
        return low ;
    }
};