// Last updated: 12/29/2026, 7:58:00 PM
class Solution {
public:
    int n,m,mod=1e9+7;
    bool valid(int x,int y){
        return x>=0 && y>=0 && x<n && y<m ;
    }
    int dx[4] = {0,0,1,-1};
    int dy[4]= {1,-1,0,0};
    int dp[1001][1001];
    int solve(int i,int j,vector<vector<int>>& grid){
        int &ret = dp[i][j];
        if(~ret)return ret;
        ret = 1;
        for(int k = 0 ; k < 4 ; k++){
            int ddx=dx[k]+i;
            int ddy=dy[k]+j;
            if(valid(ddx,ddy) && grid[ddx][ddy] > grid[i][j]){
                ret+=solve(ddx,ddy,grid)%mod;
                ret%=mod;
            }
        }
        return ret%mod;
    }
    int countPaths(vector<vector<int>>& grid) {
        int ans = 0; 
        n = grid.size();
        m = grid[0].size();
        memset(dp,-1,sizeof dp);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ;j++){
                ans+=solve(i,j,grid)%mod;
                ans%=mod;
            }
        }
        return ans;
    }
};