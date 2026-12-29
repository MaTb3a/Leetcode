// Last updated: 12/29/2026, 7:52:46 PM
class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int n = grid[0].size();
        int ans = 0 ;
        while(n--){
            int mxsofar=0;
            for(int i = 0 ; i < grid.size();i++){
                int mx = *max_element(grid[i].begin(),grid[i].end());
                mxsofar=max(mxsofar,mx);
                auto idx = find(grid[i].begin(),grid[i].end(),mx);
                grid[i].erase(idx,idx+1);
            }
            ans+=mxsofar;
        }
        return ans;
        
    }
};