// Last updated: 12/29/2026, 8:21:47 PM
class Solution {
public:
    int dp[55][105][55];
    const int mod = 1e9+7;
    int solve(int idx,int mx,int cost,int n,int m,int k){
        if(idx==n){
            return cost == k;
        }
        if(cost>k)return 0;
        int &ret = dp[idx][mx][cost];
        if(~ret)return ret;
        ret = 0;
        for(int i =1 ;i<=mx;i++){
            ret = (ret+solve(idx+1,mx,cost,n,m,k))%mod;
        }
        for(int i =mx+1 ;i<=m;i++){
            ret=(ret + solve(idx+1,i,cost+1,n,m,k))%mod;
        }
        return ret%mod;
    }
    int numOfArrays(int n, int m, int k) {
        memset(dp,-1,sizeof dp);
        return solve(0,0,0,n,m,k);
    }
};