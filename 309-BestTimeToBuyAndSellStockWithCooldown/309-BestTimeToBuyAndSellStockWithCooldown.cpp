// Last updated: 12/29/2026, 8:53:41 PM
class Solution {
public:
    int n;
    int dp[5005][3];
    // 0 cooldown
    // 1 buy
    // 2 sell
    int solve(int idx,int state,vector<int>& prices){
        if(idx==n)return 0;
        int &ret=dp[idx][state];
        if(~ret)return ret;
        ret=max(ret,solve(idx+1,0,prices));
        if(!state){
            ret=max(ret,solve(idx+1,0,prices));
            ret=max(ret,solve(idx+1,1,prices)-prices[idx]);
        }
        if(state==1){
            ret=max(ret,solve(idx+1,1,prices));
            ret=max(ret,solve(idx+1,2,prices)+prices[idx]);
        }
        if(state==2){
            ret=max(ret,solve(idx+1,2,prices));
            ret=max(ret,solve(idx+1,0,prices));
        }
        return ret;
    }
    int maxProfit(vector<int>& prices) {
        n = prices.size();
        memset(dp,-1,sizeof dp);
        return solve(0,0,prices);
    }
};