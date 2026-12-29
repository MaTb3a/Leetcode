// Last updated: 12/29/2026, 7:57:35 PM
class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size(),cnt=0;
        
        for(int i = 0 ; i <n ;i++){
            for(int j = 0 ; j < n ;j++){
                bool ok =1 ;
                for(int k = 0 ; k < n ; k++){
                    if(grid[i][k] != grid[k][j]){ok=0;break;}
                }
                cnt+=ok;
            }
        }
        return cnt;
    }
};