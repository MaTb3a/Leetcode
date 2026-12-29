// Last updated: 12/29/2026, 8:35:03 PM
class Solution {
public:
    int dp[20][10001];
    int solve(int idx, int dif, vector<int> &rods){
        if(idx == rods.size()){
            if(dif == 0)return 0;
            return -1e9;
        }
        int &ret = dp[idx][dif + 5000];
        if(~ret)return ret;
        ret = -1e9;

        ret = max(ret, solve(idx+1, dif, rods));  

        ret = max (ret ,rods[idx] + solve(idx+1, dif + rods[idx], rods)); 

        ret = max (ret , rods[idx] + solve(idx+1, dif - rods[idx], rods));  

        return ret;
    }
    int tallestBillboard(vector<int>& rods) {
        memset(dp, -1, sizeof(dp));
        int ans = solve(0,0,rods)/2; 
        return ans;
    }
};