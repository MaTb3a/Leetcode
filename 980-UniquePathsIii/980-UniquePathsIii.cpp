// Last updated: 12/29/2026, 8:34:07 PM
class Solution {
public:
    vector<vector<int>>vis;
    int walls;
    int solve(int x,int y,int steps,vector<vector<int>>& grid){
        if(x<0 || y < 0 || x >= grid.size() || y >= grid[0].size() || vis[x][y] || grid[x][y]==-1)return 0 ;
        if(grid[x][y]==2)return steps == (grid.size()*(grid[0].size())-1 - walls) ;

        int ret = 0 ;
        vis[x][y]=1;
        ret+=solve(x+1,y,steps+1,grid);
        ret+=solve(x-1,y,steps+1,grid);
        ret+=solve(x,y+1,steps+1,grid);
        ret+=solve(x,y-1,steps+1,grid);
        vis[x][y]=0;
        return ret;

    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        vis =  vector<vector<int>>(grid.size() , vector<int>(grid[0].size()));
        int x,y;
        for(int i = 0 ; i < grid.size();i++){
            for(int j = 0 ; j < grid[0].size();j++){
                if(grid[i][j]==1){
                    x=i;y=j;
                }
                if(grid[i][j]==-1)walls++;
            }
        }
        return solve(x,y,0,grid);
    }
};