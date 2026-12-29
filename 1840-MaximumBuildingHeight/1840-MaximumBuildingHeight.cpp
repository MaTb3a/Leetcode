// Last updated: 12/29/2026, 8:10:09 PM

class Solution {
public:
    int maxBuilding(int n, vector<vector<int>>& restrictions) {
        restrictions.push_back({1, 0});
        restrictions.push_back({n, n - 1});
        
        sort(restrictions.begin(), restrictions.end());
        
        int m = restrictions.size();
        
        for (int i = 1; i < m; ++i) {
            restrictions[i][1] = min(restrictions[i][1], restrictions[i - 1][1] + restrictions[i][0] - restrictions[i - 1][0]);
        }
        
        for (int i = m - 2; i >= 0; --i) {
            restrictions[i][1] = min(restrictions[i][1], restrictions[i + 1][1] + restrictions[i + 1][0] - restrictions[i][0]);
        }
        
        int maxAns = 0;
        for (int i = 1; i < m; ++i) {
            int peak = (restrictions[i - 1][1] + restrictions[i][1] + restrictions[i][0] - restrictions[i - 1][0]) / 2;
            maxAns = max(maxAns, peak);
        }
        
        return maxAns;
    }
};
