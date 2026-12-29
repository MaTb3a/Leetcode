// Last updated: 12/29/2026, 8:40:08 PM
class Solution {
public:

    double solve(int a,int b,vector<vector<double>>&dp){
        if(a<=0 && b<=0)return 0.5;
        if(a<=0) return 1.0;
        if(b<=0) return 0.0;
        double &ret=dp[a][b];
        if(ret>-1)return dp[a][b];
        ret = 0;
        vector<pair<int,int>>tmp = {{100,0}, {75,25} , {50,50}, {25,75}};
        for(int i=0;i<4;i++){
            ret += 0.25 * solve(a-tmp[i].first,b-tmp[i].second,dp);
        }
        return ret;
    }
    double soupServings(int n) {
      if(n>5000)return 1.0; 
      vector<vector<double>>dp(n+1,vector<double>(n+1,-1));
      return solve(n,n,dp);  
    }
};