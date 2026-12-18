class Solution {
public:
    int maxFreq(int nums[26]){
        int maxi = 0 ;
        for(int i = 0 ; i<26 ; i++) {
            if(nums[i]>maxi) maxi = nums[i];
        }
        return maxi ;
    }
    int minFreq(int nums[26]){
        int mini = INT_MAX ;
        for(int i = 0 ; i<26 ; i++) {
            if(nums[i]!=0 && nums[i]<mini) {
                mini = nums[i];
            }
        }
        return mini;
    }
    int beautySum(string s) {
        int sum = 0 ;
        int n = s.length() ;
        for(int i = 0 ; i<n ; i++){
            int arr[26] ={0};
            for(int j = i ; j<n ; j++){
                char ch = s[j];
                arr[ch - 'a']++;
                int beauty = maxFreq(arr) - minFreq(arr) ;
                sum+=beauty;
            }
        }
        return sum ;
    }
}; 