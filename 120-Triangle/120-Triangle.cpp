// Last updated: 12/29/2026, 9:00:36 PM
class Solution {
public:
    int dp[201][201];
    int solve(int i,int j,vector<vector<int>>& triangle){
        if(i==triangle.size())
            return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        int ret=1e9;
        ret=min(ret,solve(i+1,j,triangle)+triangle[i][j]);
        ret=min(ret,solve(i+1,j+1,triangle)+triangle[i][j]);
        return dp[i][j]=ret;
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        memset(dp,-1,sizeof dp);
        return solve(0,0,triangle);
    }
};