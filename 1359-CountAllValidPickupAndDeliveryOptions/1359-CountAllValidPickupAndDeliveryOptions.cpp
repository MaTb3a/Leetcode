// Last updated: 12/29/2026, 8:24:45 PM
class Solution {
public:
    int dp[505];
    int mod = 1000000007;
    int solve(int rem){
        if(!rem)return 1;
        int &ret = dp[rem];
        if(~ret)return ret;
        ret = ((2*rem-1) * rem)%mod ;
        ret = (1LL*ret *(solve(rem-1)%mod))%mod ;
        return ret;
    }
    int countOrders(int n) {
        memset(dp,-1,sizeof dp);
        return solve(n);
    }
};