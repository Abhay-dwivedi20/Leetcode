class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int children  = g.size();
        int cookie_count = s.size();
        int i = children-1;
        int j = cookie_count-1;
        int ans = 0 ;
        while(i>=0 && j>=0){
            if(s[j]>=g[i]){
                ans++;
                i--;
                j--;
            }
            else{
                i--;
            }
        }
        return ans ;
    }
};