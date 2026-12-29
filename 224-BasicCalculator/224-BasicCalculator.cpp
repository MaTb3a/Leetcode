// Last updated: 12/29/2026, 8:55:49 PM
class Solution {
public:
  
    int calculate(string s) {
        long long ans = 0;
        int sign =1;
        stack<pair<long long ,int>>stk;
        for(int i=0;i<s.size();i++){
            char cur = s[i];
            if(isdigit(cur)){
                long long num = 0;
                while(i<s.size() && isdigit(s[i])){
                    num = num * 10 + (s[i]-'0');
                    i++;
                }
                i--;
                ans += (sign*num);
                cout<<ans<<endl;
                sign = 1;
            }
            else if(cur=='('){
                stk.push({ans,sign});
                ans=0;
                sign=1;
            }
            else if(cur==')'){
                ans=stk.top().first + (ans*stk.top().second);
                stk.pop();
            }
            else if(cur=='-') {
                sign*=-1;
            }

        }
        

        return ans;
    }

};