// Last updated: 12/29/2026, 7:28:48 PM
class Solution {
public:
    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {
        int n = s.size();
        int mod = 1e9+7;
        vector<int>preSum(n+1),preMul(n+1),ans(queries.size()),pow10(n+1,1),zeros(n+1);
        for(int i = 1 ; i <= n ;i++){
            if(s[i-1] == '0'){
                preSum[i] = preSum[i-1];
                preMul[i] = preMul[i-1];
                //pow10[i] = pow10[i-1];
                zeros[i] = zeros[i-1]+1;
            }
            else {
                preSum[i] = (preSum[i-1] + (s[i-1]-'0'));
                preMul[i] =  (1LL*preMul[i-1] * 10 + (s[i-1]-'0'))%mod;
                zeros[i] = zeros[i-1];
            }
            pow10[i] = (1LL*pow10[i-1] * 10) %mod;
        }
  
        for(int i = 0 ; i < queries.size();i++){
            int l = queries[i][0]+1,r = queries[i][1]+1;
       //     cout<<(preSum[r] - preSum[l-1])<<" "<<preMul[r] <<" "<<preMul[l-1]<< " " << pow10[r-l+1]<<"\n";
            ans[i] = (1LL*(preSum[r] - preSum[l-1]) * (preMul[r]  - ((1LL*preMul[l-1] * pow10[r-l+1 - zeros[r] + zeros[l-1]])%mod)+mod ) %mod);
        }
        return ans;


    }
};