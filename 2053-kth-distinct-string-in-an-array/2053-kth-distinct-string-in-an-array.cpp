class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for(auto s : arr) {
            freq[s]++;
        }
        for(auto s : arr) {
            if(freq[s]==1 && k==1){
                return s;
            }
            else if (freq[s]==1 && k>1) k--;
        }
        return "";
        
    }
};