// Last updated: 12/29/2026, 7:32:32 PM
class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        long long sum = 0,cur = 0;
        for(auto it : grid)
            for(auto x : it)sum+=x;
        for(auto it : grid){
            for(auto x :it)cur+=x;
            if(sum - cur == cur)return true;
        }
        cur = 0;
        for(int j = 0 ; j < grid[0].size();j++){
            for(int i = 0 ; i < grid.size();i++)
                cur+=grid[i][j];
            if(sum - cur == cur)return true;
        }
        return false;

        
    }
};