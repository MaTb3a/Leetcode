// Last updated: 12/29/2026, 8:42:33 PM
class Solution 
{
public:
    int dp[1001], n;
    int solve(int idx, vector<int>& cost)
    {
        if(idx>=n)
            return 0;
        int &ret=dp[idx];
        if(~ret)
            return ret;
        ret=INT_MAX;
        ret=min(ret, solve(idx+1, cost)+cost[idx]);
        ret=min(ret, solve(idx+2, cost)+cost[idx]);
        return ret;
    }
    int minCostClimbingStairs(vector<int>& cost) 
    {
        n=cost.size();
        memset(dp, -1, sizeof(dp));
        int sh=solve(0, cost);
        int hs=solve(1, cost);
        return min(sh, hs);
    }
};