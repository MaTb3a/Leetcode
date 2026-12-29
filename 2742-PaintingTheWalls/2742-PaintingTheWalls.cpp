// Last updated: 12/29/2026, 7:48:09 PM
class Solution {
public:
    // idx time cnt
    int n, dp[505][505];
    int solve(int idx,int rem,vector<int>& cost, vector<int>& time){
        if(rem <= 0)return 0;
        if(idx >= n)return 1e9;
        int &ret = dp[idx][rem];
        if(~ret)return ret;
        ret=1e9;
        ret=min(ret,solve(idx+1,rem,cost,time));
        ret=min(ret,solve(idx+1,rem-time[idx]-1,cost,time)+cost[idx]);
        return ret;
    }
    int paintWalls(vector<int>& cost, vector<int>& time) {
        n = cost.size();
        memset(dp, -1, sizeof(dp));
        return solve(0,n,cost,time);
    }
};