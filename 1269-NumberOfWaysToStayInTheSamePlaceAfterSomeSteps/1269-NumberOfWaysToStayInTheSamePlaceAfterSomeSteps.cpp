// Last updated: 12/29/2026, 8:26:36 PM
class Solution {
public:
    int dp[501][501],mod = 1e9+7;
    int solve(int idx,int rem,int arrLen){
        if(idx<0 || idx>=arrLen)return 0;
        if(!rem)return !idx;
        int &ret = dp[idx][rem];
        if(~ret)return ret;
        ret = 0;
        if(idx < arrLen-1)
            ret = (ret + solve(idx+1,rem-1,arrLen))%mod;
        if(idx > 0)
            ret= (ret +solve(idx-1,rem-1,arrLen))%mod;
        ret=(ret + solve(idx,rem-1,arrLen))%mod;
        return ret%mod;
    }
    int numWays(int steps, int arrLen) {
        memset(dp,-1,sizeof dp);
       return solve(0,steps,arrLen); 
    }  
};