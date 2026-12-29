// Last updated: 12/29/2026, 8:51:51 PM
class Solution {
public:
    int dp[1005];
    int solve(int rem ,vector<int>& nums){
        if(!rem)return 1;
        if(rem < 0)return 0;
        int &ret = dp[rem];
        if(~ret)return ret;
        ret = 0 ;
        for(int i = 0 ; i < nums.size();i++){
            ret+=solve(rem-nums[i],nums);
        }
        return ret;
    }
    int combinationSum4(vector<int>& nums, int target) {
        memset(dp,-1,sizeof dp);
        return solve(target,nums);
    }
};