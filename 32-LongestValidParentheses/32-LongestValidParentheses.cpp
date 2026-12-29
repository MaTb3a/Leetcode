// Last updated: 12/29/2026, 9:06:31 PM
class Solution {
public:
    int longestValidParentheses(string s) {
         stack<int>st;
        st.push(-1);
        int mx=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(')st.push(i);
            else {
                st.pop();
                
                if(st.size()){
                    
                    mx=max(mx,i-st.top());
                }
                else 
                    st.push(i);
                
            }
        }
        return mx;
    }
};