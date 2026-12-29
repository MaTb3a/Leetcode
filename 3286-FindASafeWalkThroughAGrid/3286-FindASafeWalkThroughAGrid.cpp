// Last updated: 12/29/2026, 7:38:17 PM
class Solution {
public:
    bool valid(int x,int y,int n,int m){
        return !(x < 0 || y < 0 || x >=n || y >= m);
    }
    int dir[5] = {-1,0,1,0,-1};
    int dp[51][51][101];
    int solve(int x,int y,int n,int m,int health,vector<vector<int>>& grid){
        if(x == n -1 && y == m-1)
            return health > 0;
        
        if(health < 1)return false;
        int &ret = dp[x][y][health];
        if(~ret)return ret;
        ret = 0;
        for(int i = 0 ; i < 4;i++){
            int dx = x + dir[i];
            int dy = y + dir[i+1];
            if(valid(dx,dy,n,m)){
                int x = grid[dx][dy];
                grid[dx][dy] = 1e9;
                ret|=solve(dx,dy,n,m,health - x,grid);
                grid[dx][dy] = x;
            }
        }
        return ret;
    }
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int n = grid.size(), m = grid[0].size();
        memset(dp,-1,sizeof dp);
        return solve(0,0,n,m,health-grid[0][0],grid);
    }
};