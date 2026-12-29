// Last updated: 12/29/2026, 8:08:36 PM
class Solution {
public:
    int n,m;
    int dx[4]={0,0,1,-1};
    int dy[4]={1,-1,0,0};
    bool valid(int x,int y){
        return x>=0 and y>=0 and x<n and y<m;
    }
    int BFS(int x,int y,vector<vector<char>>& maze){
        queue<pair<int,int>>q;
        q.push({x,y});
        vector<vector<int>> dist(n,vector<int>(m,0x3f3f3f3f));
        dist[x][y]=0;
        while(q.size()){
            pair<int,int>p=q.front();q.pop();
            for(int i=0;i<4;i++){
                int ddx=dx[i]+p.first;
                int ddy=dy[i]+p.second;
                if(valid(ddx,ddy) && maze[ddx][ddy] != '+' && dist[ddx][ddy]>dist[p.first][p.second]+1){
                    dist[ddx][ddy]=dist[p.first][p.second]+1;
                    q.push({ddx,ddy});
                }
            }
        }
        int ans=0x3f3f3f3f;
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!i || !j || i==n-1 || j==m-1){
                    if(x==i && y==j)continue;
                    ans=min(ans,dist[i][j]);
                }
            }
        }
        return (ans==0x3f3f3f3f ? -1 : ans);

    }
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        n=maze.size();
        m=maze[0].size();
        return BFS(entrance[0],entrance[1],maze);
    }
};