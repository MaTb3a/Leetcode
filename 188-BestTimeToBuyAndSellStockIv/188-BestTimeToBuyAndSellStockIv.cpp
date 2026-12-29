// Last updated: 12/29/2026, 8:57:45 PM
class Solution {
public:
    int n;
    int dp[1001][101][2];
    int solve(int idx,int k,bool have,vector<int>& prices){
        if(idx==n)
            return 0;
        int &ret=dp[idx][k][have];
        if(~ret)
            return ret;
        if(k&&!have)
            ret=max(ret,solve(idx+1,k-1,1,prices)-prices[idx]);
        if(have)
            ret=max(ret,solve(idx+1,k,0,prices)+prices[idx]);
        ret=max(ret,solve(idx+1,k,have,prices));
        return ret;
    }
    int maxProfit(int k, vector<int>& prices) {
        n = prices.size();
        memset(dp,-1,sizeof dp);
        return solve(0,k,0,prices);
    }
};