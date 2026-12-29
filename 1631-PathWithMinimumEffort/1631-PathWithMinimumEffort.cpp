// Last updated: 12/29/2026, 8:15:35 PM
class Solution {
public:
    int dx[4] = {0,0,1,-1};
    int dy[4] = {1,-1,0,0};
    bool BS(int md,vector<vector<int>>& heights){
      int n = heights.size();
      int m = heights[0].size();
      vector<vector<int>>dist(n,vector<int>(m,INT_MAX));

      queue<pair<int,int>>q;
      q.push({0,0});
      dist[0][0] = 0;
      int ans = 0;
      while(q.size()){
        auto cur = q.front();q.pop();
        for(int i = 0 ; i < 4 ;i++){
          int ddx = dx[i] + cur.first;
          int ddy = dy[i] + cur.second;
          if(ddx < 0 || ddy < 0 || ddx >= n || ddy >=m)continue;
          if(abs(heights[ddx][ddy] - heights[cur.first][cur.second]) > md) continue;

          if(dist[ddx][ddy] > abs(heights[ddx][ddy] - heights[cur.first][cur.second])){
            dist[ddx][ddy] = abs(heights[ddx][ddy] - heights[cur.first][cur.second]);
            q.push({ddx,ddy});
          }
        }
      }
      if(dist[n-1][m-1] != INT_MAX)return true;
      return false;
    }
    int minimumEffortPath(vector<vector<int>>& heights) {
        int ans = INT_MAX;
        int st = 0 , ed = 1e6,md,cur= -1;
        while(st<=ed){
          md = st+ed>>1;
          if(BS(md,heights)){
            cur = md;
            ed = md-1;
          }
          else st = md+1;
        }
        return cur;
    }
};