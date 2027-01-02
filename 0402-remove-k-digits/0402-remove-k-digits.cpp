class Solution {
public:
    string removeKdigits(string num, int k) {
        if (k >= num.length())
            return "0";
        string ans = "";
        stack<char> st;
        for (int i = 0; i < num.length(); i++) {
            char ch = num[i];
            while (!st.empty() && k > 0 && st.top() > ch) {
                st.pop();
                k--;
            }

            st.push(ch);
        }
        while (k > 0 && !st.empty()) {
            st.pop();
            k--;
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
    reverse(ans.begin(),ans.end());
    int i = 0 ;
    while(i<ans.length() && ans[i]=='0') ans.erase(i,1);
        return (ans=="")? "0":ans;
    }
};