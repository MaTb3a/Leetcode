// Last updated: 12/29/2026, 8:28:38 PM
class Solution {
public:
    int check_rows(vector<vector<int>>& row,int x,int y,int k,int n,int m){
        if(x+k >= n || y+k >= m)
            return -1;
        int sum = row[x][y+k] - (y> 0 ? row[x][y-1] : 0);
        for(int i = x; i <= x+k;i++){
            if(row[i][y+k] - (y> 0 ? row[i][y-1] : 0) != sum)return -1;
        }
        return sum;
    }
    int check_cols(vector<vector<int>>& col,int x,int y,int k,int n,int m){
        if(x+k >= n || y+k >= m)
            return -2;
        int sum = col[x+k][y] - (x> 0 ? col[x-1][y] : 0);

        for(int i = y; i <= y+k;i++){
            if(col[x+k][i] - (x> 0 ? col[x-1][i] : 0) != sum)return -2;
        }
        return sum;
    }
   
    int check_diag(vector<vector<int>>& grid,int x,int y,int k,int n,int m){
        if(x+k >= n || y+k >= m)
            return -3;
        int sum1 = 0,sum2=0;
        for(int i = 0; i <= k;i++){
            sum1+=grid[x+i][y+i];
            sum2+=grid[x+i][y-i+k];
        }
        if(sum1 != sum2)return -3;
        return sum1 ;
    }
    int largestMagicSquare(vector<vector<int>>& grid) {
        vector<vector<int>>row = grid,col = grid;
        int n = grid.size(),m = grid[0].size();
        for(int i = 0 ; i < n;i++)
            for(int j = 1 ; j < m;j++)
                row[i][j]+=row[i][j-1];
        
        for(int i = 1 ; i < n;i++)
            for(int j = 0 ; j < m;j++)
                col[i][j]+=col[i-1][j];
        
       
        int ans = 0;
        for(int i = 0 ; i < n;i++){
            for(int j = 0 ; j < m;j++){
                for(int k  = 0 ; k < min(n,m) ; k++){
                    int a = check_rows(row,i,j,k,n,m);
                    int b = check_cols(col,i,j,k,n,m);
                    int c = check_diag(grid,i,j,k,n,m);
                    if(a == b && b == c)
                        ans = max(ans,k);
                }
            }
        }
        return ans+1;

    }
};