// Last updated: 12/29/2026, 8:48:57 PM
class Solution {
public:
    vector<pair<int,int>>zeons;
    int dp[601][101][101];
    int zeros(string s){
        int cnt=0;
        for(auto t: s)cnt+=(t=='0');
        return cnt;
    }
    int sz;
    int solve(int idx,int z,int o,int m,int n,vector<string>& strs){
        
        if(z>m)return -0x3f3f3f3f;
        if(o>n)return -0x3f3f3f3f;
        if(idx==sz){
            
            if(z<=m && o <=n)return 0;
            return -0x3f3f3f3f;
        }
        int &ret=dp[idx][z][o];
        if(~ret)return ret;
        ret=solve(idx+1,z,o,m,n,strs);
        ret=max(ret,solve(idx+1,z+zeons[idx].first,o+zeons[idx].second,m,n,strs)+1);
        return ret;
    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        for(auto t : strs)zeons.push_back({zeros(t),t.size()-zeros(t)});
        sz=strs.size();
        memset(dp,-1,sizeof dp);
        int ans = solve(0,0,0,m,n,strs);
        if(ans<0)ans=0;
        return ans;
        
    }
};