class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr(26,0);
        for(auto ch : s){
            arr[ch - 'a']++;
        }
        int count = 0;
        for(int i = 0 ; i<26 ; i++){
            if(arr[i]>0) count++;
        }
        sort(arr.begin(),arr.end());
        int ans = 0 ;
        for(int i = 0 ;i<26 ; i++){
            if(count<=k) return ans ;
            while(arr[i]==0) i++;
            ans += arr[i];
            count--;
        }
        return ans; 

    }
};