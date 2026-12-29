// Last updated: 12/29/2026, 8:47:43 PM
class Solution {
public:
    int n;
    int dp[305][5005];
    int solve(int i,int rem,vector<int>& coins){
        if(!rem)return 1;
        if(i == n || rem < 0)return 0;
        int &ret = dp[i][rem];
        if(~ret)return ret;
        ret = 0;
        ret +=solve(i+1,rem,coins);
        ret +=solve(i,rem-coins[i],coins);
        return ret;
    }
    int change(int amount, vector<int>& coins) {
        n = coins.size();
        memset(dp,-1,sizeof dp);
        return solve(0,amount,coins);
    }
};