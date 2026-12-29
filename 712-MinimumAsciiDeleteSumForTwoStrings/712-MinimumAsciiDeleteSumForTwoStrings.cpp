// Last updated: 12/29/2026, 8:43:48 PM
class Solution {
public:
    int dp[1001][1001];
    int solve(int i,int j,string &s1, string &s2){
        if(i==s1.size() && j==s2.size())return 0;

        if(i==s1.size()){
            return solve(i,j+1,s1,s2)+int(s2[j]);
        }
        if(j==s2.size()){
            return solve(i+1,j,s1,s2)+int(s1[i]);
        }
        int &ret = dp[i][j];
        if(ret!=0x3f3f3f3f)return ret;
        
        if(s1[i] == s2[j])
            ret=min(ret,solve(i+1,j+1,s1,s2));
      
        ret=min(ret,solve(i+1,j,s1,s2)+int(s1[i]));
        ret=min(ret,solve(i,j+1,s1,s2)+int(s2[j]));
        return ret;
    }
    int minimumDeleteSum(string s1, string s2) {
        memset(dp,0x3f3f3f3f,sizeof dp);
        return solve(0,0,s1,s2);
    }
};