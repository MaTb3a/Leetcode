// Last updated: 12/29/2026, 9:04:22 PM
class Solution {
public:
    int n,m;
    int dp[101][101];
    int solve(int i,int j,vector<vector<int>>& obstacleGrid){
        if(i >= n || j >= m || obstacleGrid[i][j])return 0;
        if(i==n-1 && j== m-1)return 1;
        int &ret = dp[i][j];
        if(~ret)return ret;
        ret = 0;
        ret +=solve(i+1,j,obstacleGrid);
        ret +=solve(i,j+1,obstacleGrid);
        return ret;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        n = obstacleGrid.size();
        m = obstacleGrid[0].size();
        memset(dp,-1,sizeof dp);
        return solve(0,0,obstacleGrid);
    }
};