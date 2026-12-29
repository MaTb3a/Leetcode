// Last updated: 12/29/2026, 8:43:50 PM
class Solution {
public:
    int dx[4]={1,-1,0,0};
    int dy[4]={0,0,1,-1};
    int n,m;
    vector<vector<int>>vis;
    bool valid(int x,int y){
        return x>=0 && y>=0 && x<n&&y<m;
    }
    
    int BFS(int x,int y,vector<vector<int>>& grid){
        vis[x][y]=1;
        int mx=1;
        for(int i=0;i<4;i++){
                int ddx=dx[i]+x;
                int ddy=dy[i]+y;
            if(valid(ddx,ddy))    
             mx=max(mx,vis[ddx][ddy]+1);
        }
        vis[x][y]=mx;
        //cout<<x<<" "<<y<<endl;
        queue<pair<int,int>>q;
        q.push({x,y});
        while(!q.empty()){
            pair<int,int>p=q.front();
            mx=max(mx,vis[p.first][p.second]);
            q.pop();
            for(int i=0;i<4;i++){
                int ddx=dx[i]+p.first;
                int ddy=dy[i]+p.second;
                if(valid(ddx,ddy) &&!vis[ddx][ddy] && grid[ddx][ddy] ){
                    vis[ddx][ddy]=vis[p.first][p.second]+1;
                    
                    q.push({ddx,ddy});
                    break;
                }
            }
        }
        cout<<x<<" "<<y<<" "<<mx<<endl;
        return mx;
    }
    int dfs(int x,int y,vector<vector<int>>& grid){
        if(!valid(x,y) or vis[x][y] or !grid[x][y])
            return 0;
        
        vis[x][y]=1;
        int ret=1;
        for(int i=0;i<4;i++){
            ret+=dfs(x+dx[i],y+dy[i],grid);
        }
        return ret;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int mx=0;
        n=grid.size();
        m=grid[0].size();
        vis = vector<vector<int>>(n+1,vector<int>(m+1));
        for(int i=0;i<n;i++)
            for(int j=0;j<m;j++)
                if(grid[i][j] && !vis[i][j])
                    mx=max(mx,dfs(i,j,grid));
      
        return mx;
    }
};