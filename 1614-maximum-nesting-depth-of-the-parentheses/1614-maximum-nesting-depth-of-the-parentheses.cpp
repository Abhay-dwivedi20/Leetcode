class Solution {
public:
    int maxDepth(string s) {
        int count = 0;
        int ans = -1 ;
        for(auto ch : s){
            if(ch=='(') count++;
            else if(ch == ')') count--;
            ans=max(count,ans);
        }
        return ans ;
    }
};