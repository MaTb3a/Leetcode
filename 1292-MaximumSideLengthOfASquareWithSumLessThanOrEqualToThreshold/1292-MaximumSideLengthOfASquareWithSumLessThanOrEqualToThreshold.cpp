// Last updated: 12/29/2026, 8:26:22 PM
class Solution {
public:
    int maxSideLength(vector<vector<int>>& mat, int threshold) {
        int n = mat.size(),m = mat[0].size(),ans = 0;
        for(int i = 0 ; i < n ;i++)
            for(int j =1 ; j < m ;j++)
                mat[i][j]+=mat[i][j-1];
        
        for(int i = 1 ; i < n ;i++)
            for(int j = 0 ; j < m ;j++)
                mat[i][j]+=mat[i-1][j];
        
        for(int i = 0 ; i < n ;i++){
            for(int j =0 ; j < m ;j++){
                for(int k = 0 ; k < max(n,m);k++){
                    if(i+k >= n || j +k >= m)continue;
                    int sum = mat[i+k][j+k] - (j > 0 ? mat[i+k][j-1] : 0) - (i>0 ? mat[i-1][j+k] : 0) + ( (i>0 && j >0) ? mat[i-1][j-1] : 0);
                    if(sum<= threshold){
                        ans=max(ans,k+1);
                    }
                }
            }
        }
        
        return ans;
    }
};