// Last updated: 12/29/2026, 8:53:08 PM
int dx[]={0,0,1,-1};
int dy[]={1,-1,0,0};
class Solution {
public:
    
    int n,m;
    int dp[205][205];
    bool valid(int x,int y){
        return x>=0 && y>=0 && x<n && y<m ;
    }
    
    int solve(int x,int y,vector<vector<int>>& matrix){
        
        
       int &ret=dp[x][y];
        
        if(ret!=-1)return dp[x][y];
        ret=0;
        for(int i=0;i<4;i++){
            int ddx=dx[i]+x;
            int ddy=dy[i]+y;
            if(valid(ddx,ddy)&&matrix[ddx][ddy]>matrix[x][y]){   
                ret=max(ret,solve(ddx,ddy,matrix)+1);
            }
            }
        
        return ret;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        n=matrix.size();
        m=matrix[0].size();
      
        memset(dp,-1,sizeof dp);
        int ans=0;
        for(int i=0;i<n;i++)
            for(int j=0;j<m;j++){
            
                int cur=solve(i,j,matrix);
  
                ans=max(ans,cur);
            }
        return ans+1;
    }
};