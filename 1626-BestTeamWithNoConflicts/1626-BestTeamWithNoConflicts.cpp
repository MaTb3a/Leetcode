// Last updated: 12/29/2026, 8:15:43 PM
class Solution {
public:
    int dp[1003][1003],n;
    vector<pair<int,int>>v;

    int solve(int idx,int lst){
        if(idx==n)return 0;
        int &ret=dp[idx][lst];
        if(~ret)return ret;
        if(lst == n || v[idx].second >= v[lst].second)
            ret = max(ret,solve(idx+1,idx)+v[idx].second);
        ret = max(ret,solve(idx+1,lst));
        return ret;
    }
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        n = scores.size();
        v = vector<pair<int,int>>(n);
        for(int i = 0 ; i < n;i++)
            v[i]={ages[i],scores[i]};
        
        memset(dp,-1,sizeof dp);
        sort(v.begin(),v.end());
        
        return solve(0,n);
    }
};