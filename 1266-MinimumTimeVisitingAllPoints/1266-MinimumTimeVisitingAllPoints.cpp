// Last updated: 12/29/2026, 8:26:40 PM
class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>>& points) {
        int ans = 0;
        for(int i = 1 ; i < points.size();i++){
            ans+=max(abs(points[i-1][0] - points[i][0]) , abs(points[i-1][1]-points[i][1]));
        }
        return ans;
    }
};