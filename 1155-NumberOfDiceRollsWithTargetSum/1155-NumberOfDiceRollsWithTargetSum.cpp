// Last updated: 12/29/2026, 8:29:46 PM
class Solution 
{
public:
    int dp[31][1001], mod=1e9+7;
    int solve(int n, int k, int target)
    {
        if(!n)
        {
            if(!target)
                return 1;
            return 0;
        }
        int &ret=dp[n][target];
        if(~ret)
            return ret;
        ret=0;
        for(int i=1; i<=k; i++)
            if(target>=i)
                ret=(ret+solve(n-1, k, target-i))%mod;
        return ret%mod;
    }
    int numRollsToTarget(int n, int k, int target) 
    {
        memset(dp, -1, sizeof(dp));
        return solve(n, k, target);
    }
};