// Last updated: 12/29/2026, 8:17:51 PM
class Solution {
public:
    int dp[103][103];
    int solve(int i,int j,vector<int>& cuts){
        if(i+1>=j)return 0;
        int &ret = dp[i][j];
        if(ret != 0x3f3f3f3f)return ret;
        for(int k = i+1; k < j ; k++)
            ret = min(ret,solve(i,k,cuts) + solve(k,j,cuts) + cuts[j] - cuts[i] );
        return ret;
    }
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(),cuts.end());
        memset(dp,0x3f3f3f3f,sizeof dp);
        return solve(0,cuts.size()-1,cuts);
    }
};