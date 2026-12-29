// Last updated: 12/29/2026, 8:26:43 PM
class Solution {
public:
    int n;
    int dp[1003][2003];
    int solve(int i ,int rem,vector<vector<int>>& piles){
        if(rem < 0)return -1e9;
        if(i >= n)return 0;
     
        int &ret=dp[i][rem];
        if(~ret)return ret;
        ret = solve(i+1,rem,piles);
        int sum = 0;
        for(int j = 0 ; j < piles[i].size() ;j++){
            sum+=piles[i][j];
            ret=max(ret,solve(i+1,rem-j-1,piles)+sum);
        }
        return ret;
    }
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        memset(dp,-1,sizeof dp);
        n = piles.size();
        return solve(0,k,piles);
    }
};