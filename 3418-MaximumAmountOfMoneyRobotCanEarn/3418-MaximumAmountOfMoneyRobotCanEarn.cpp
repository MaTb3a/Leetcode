// Last updated: 12/29/2026, 7:35:43 PM
class Solution {
public:
    int dp[505][505][3];
    int solve(int i,int j,int neutralize,int n,int m,vector<vector<int>>&coins){
        if(i == n-1 && j == m-1){
            return coins[i][j] >= 0 ? coins[i][j] : (neutralize ? 0 : coins[i][j]);
        }
        if(i == n || j == m)
            return -1e9;
        int &ret = dp[i][j][neutralize];
        if(ret != 0x3f3f3f3f)return ret;
        ret = -1e9;
        if(coins[i][j] >= 0)
        {
            ret = max(ret,solve(i+1,j,neutralize,n,m,coins)+coins[i][j]);
            ret = max(ret,solve(i,j+1,neutralize,n,m,coins)+coins[i][j]);
        }
        else {
            if(neutralize>0){
                ret = max(ret,solve(i+1,j,neutralize-1,n,m,coins));
                ret = max(ret,solve(i,j+1,neutralize-1,n,m,coins));
            }
            ret = max(ret,solve(i+1,j,neutralize,n,m,coins)+coins[i][j]);
            ret = max(ret,solve(i,j+1,neutralize,n,m,coins)+coins[i][j]);
        }
        return ret;
    }
    int maximumAmount(vector<vector<int>>& coins) {
        int n = coins.size(),m = coins[0].size();
        memset(dp,0x3f3f3f3f,sizeof dp);
        return solve(0,0,2,n,m,coins);      
    }
};