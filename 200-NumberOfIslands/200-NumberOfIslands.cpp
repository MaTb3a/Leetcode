// Last updated: 12/29/2026, 8:57:15 PM
class Solution {
public:
    void dfs(int x,int y,int n,int m,vector<vector<bool>>&vis,vector<vector<char>>& grid){
        if(x < 0 || y < 0 || x >= n || y >= m || vis[x][y] || grid[x][y] == '0')
            return;
        vis[x][y] = true;
        dfs(x+1,y,n,m,vis,grid);
        dfs(x-1,y,n,m,vis,grid);
        dfs(x,y+1,n,m,vis,grid);
        dfs(x,y-1,n,m,vis,grid);

    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(),m=grid[0].size(),cnt = 0;
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i = 0 ; i < n ;i++)
            for(int j = 0 ; j < m ;j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    cnt++;
                    dfs(i,j,n,m,vis,grid);
                }
            }
        return cnt;
    }
};