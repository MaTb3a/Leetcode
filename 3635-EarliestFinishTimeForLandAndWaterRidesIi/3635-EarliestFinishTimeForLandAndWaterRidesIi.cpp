// Last updated: 12/29/2026, 7:30:43 PM
class Solution {
public:
    int solve(vector<int>& a, vector<int>& d1, vector<int>& b, vector<int>& d2){
        int mn = INT_MAX;
        for(int i = 0 ; i < a.size();i++)
            mn=min(mn,a[i]+d1[i]);
        int ans = INT_MAX;
        for(int i = 0 ; i < b.size();i++)
            ans=min(max(mn,b[i])+d2[i],ans);
        return ans;
    }
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        return min(solve(landStartTime,landDuration,waterStartTime,waterDuration),solve(waterStartTime,waterDuration,landStartTime,landDuration));
    }
};