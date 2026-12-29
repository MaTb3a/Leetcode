// Last updated: 12/29/2026, 8:05:13 PM
class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        int n = grid.size(),m = grid[0].size(),sum = 0;
        vector<int>v(n*m);
        for(int i = 0 ; i < n;i++)
            for(int j = 0 ; j < m ; j++){
              //  cout<<grid[i][j]%x<<" "<<grid[0][0]%x<<"\n";
                if(grid[i][j]%x != grid[0][0]%x)return -1;
                sum +=grid[i][j];
                v[i*m+j] = grid[i][j];
            }
        sort(v.begin(),v.end());
        int ans = 1e9,pre = 0;
        for(int i = 0 ; i < n*m;i++){
            ans = min(ans,(v[i]*i - pre ) / x + ((sum - pre) - v[i] * (n*m-i))/x);
            pre+=v[i];
        }
        
        return ans;
    }
};