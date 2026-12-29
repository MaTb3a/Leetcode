// Last updated: 12/29/2026, 7:57:07 PM
class Solution {
public:
    int dp[100005],n;
    bool solve(int idx,vector<int>& nums){
        if(idx>=n)return true;
        if(~dp[idx])return dp[idx];
        bool ret = false;
        if(idx+1 < n && nums[idx] == nums[idx+1])ret=max(ret,solve(idx+2,nums));
        if(idx+2 < n && nums[idx] == nums[idx+1] && nums[idx] == nums[idx+2])ret=max(ret,solve(idx+3,nums));
        if(idx+2 < n && nums[idx]+1 == nums[idx+1] && nums[idx]+2 == nums[idx+2])ret=max(ret,solve(idx+3,nums));
        return dp[idx]=ret;
    } 
    bool validPartition(vector<int>& nums) {
        n = nums.size();
        memset(dp,-1,sizeof dp);
        return solve(0,nums);
    }
};