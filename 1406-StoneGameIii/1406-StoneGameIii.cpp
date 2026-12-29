// Last updated: 12/29/2026, 8:22:13 PM
class Solution {
public:
    int dp[50001][2];
    int solve(int idx,bool player, vector<int>& v,int n){
        if(idx == n)return 0;
        int &ret = dp[idx][player];
        if(ret != 0x3f3f3f3f)return ret;
        ret = !player ? INT_MIN : INT_MAX;
        if(!player){
            if(idx < n)ret=max(ret,solve(idx+1,!player,v,n)+v[idx]);
            if(idx+1 < n)ret=max(ret,solve(idx+2,!player,v,n)+v[idx]+v[idx+1]);
            if(idx+2 < n)ret=max(ret,solve(idx+3,!player,v,n)+v[idx]+v[idx+1]+v[idx+2]);
        }
            
        else {
            if(idx < n)ret=min(ret,solve(idx+1,!player,v,n)-v[idx]);
            if(idx+1 < n)ret=min(ret,solve(idx+2,!player,v,n)-v[idx]-v[idx+1]);
            if(idx+2 < n)ret=min(ret,solve(idx+3,!player,v,n)-v[idx]-v[idx+1]-v[idx+2]);
        }
        return ret;

    }
    string stoneGameIII(vector<int>& stoneValue) {
        memset(dp,0x3f3f3f3f,sizeof dp);
        int Alice = solve(0,0,stoneValue,(int)stoneValue.size());
        if(Alice > 0)return "Alice";
        return (Alice < 0 ? "Bob" : "Tie");
    }
};