// Last updated: 12/29/2026, 8:24:10 PM
class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int cnt = 0 ;
        for(auto t : grid)for(auto tt : t)cnt+=tt<0;
        return cnt;
    }
};