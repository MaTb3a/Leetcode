// Last updated: 12/29/2026, 7:46:20 PM
class Solution {
public:
    inline int get_prev(int i,int j,int n,int m,vector<vector<int>>& v){
        if(j) return v[i][j-1];
        else if(i)  return v[i-1][m-1];
        else return 1;
    }
    inline int get_next(int i,int j,int n,int m,vector<vector<int>>& v){
        if(j<m-1) return v[i][j+1];
        else if(i<n-1)  return v[i+1][0];
        else return 1;
    }
    vector<vector<int>> constructProductMatrix(vector<vector<int>>& grid) {
        vector<vector<int>>v1 = grid,v2 = grid;
        const int mod = 12345;
        int n = grid.size(),m = grid[0].size();
        for(int i = 0 ; i < n;i++){
            if(i)
                v1[i][0] = (1LL * v1[i][0] * v1[i-1][m-1])%mod;
            for(int j = 1; j <m;j++)
                v1[i][j] = (1LL * v1[i][j] * v1[i][j-1])%mod;
        }
        for(int i = n-1 ; i >= 0 ;i--){
            if(i+1 < n)
                v2[i][m-1] = (1LL*v2[i+1][0]*v2[i][m-1])%mod;
            
            for(int j = m - 2; j >= 0 ;j--)
                v2[i][j] = (1LL*v2[i][j+1]*v2[i][j])%mod;
        }
        for(int i = 0 ; i < n;i++)
            for(int j = 0 ; j < m;j++)
                grid[i][j] = (1LL* get_prev(i,j,n,m,v1) * get_next(i,j,n,m,v2))%mod;
       
        return grid;
        
    }
};