class Solution {
     bool hourcount(vector<int>& bloomday, int mid,int h){
         long long int hoursum = 0;
        for(auto &s : bloomday){
            hoursum+=s/mid; //hour to eat 

            if(s%mid!=0) hoursum++; //if remain add in next hour 
        }
        return hoursum<=h;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(),piles.end());
        int ans = -1;
        while(low<=high){
            int mid = low + (high - low)/2;

            if(hourcount(piles,mid,h)){
                    ans = mid;
                    high = mid -1  ;
            } 
            else low = mid + 1;
        }

        return ans;
    }
};