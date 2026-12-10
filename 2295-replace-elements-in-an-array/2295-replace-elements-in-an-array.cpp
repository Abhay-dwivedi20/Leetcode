class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i = 0 ;i<nums.size(); i++){
                mp[nums[i]]=i;
        }
        for(int i = 0 ; i<operations.size() ;i++){
            int first = operations[i][0] ;
            int second = operations[i][1]  ;
            nums[mp[first]] = second ;
            mp[second]=mp[first];
        }
        return nums;
    }
};