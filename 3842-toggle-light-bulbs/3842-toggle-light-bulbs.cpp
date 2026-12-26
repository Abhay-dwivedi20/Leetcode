class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> toggle(101,0);
        vector<int> ans ;
        for(int i = 0 ; i<bulbs.size() ; i++) {
            int bulb_no = bulbs[i];
            if(toggle[bulb_no]==0)   toggle[bulb_no] = 1; 
            else toggle[bulb_no] = 0 ;
        }

        for(int i = 0 ; i<toggle.size() ; i++){
            if(toggle[i]==1) ans.push_back(i);
        }
        return ans ;
        
    }
};