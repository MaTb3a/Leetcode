// Last updated: 12/29/2026, 8:30:37 PM
class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[&](vector<int>a,vector<int>b){
            if(a[0]==b[0])return a[1] > b[1];
            return a[0] < b[0];
        });
        int cnt = 0,mx = 0;
        for(auto it : intervals){
            if(it[1] <= mx)continue;
            mx = it[1];
            cnt++;
        }
        return cnt;
    }
};