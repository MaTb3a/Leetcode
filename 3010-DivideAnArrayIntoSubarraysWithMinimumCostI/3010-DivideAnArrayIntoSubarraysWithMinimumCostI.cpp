// Last updated: 12/29/2026, 7:43:20 PM
class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int ans = 1e9, n = nums.size();

        vector<int>mn(n,nums.back());
        for(int i = n -2 ; i >= 0 ; i--)
            mn[i] = min(mn[i+1],nums[i]);
        
        for(int i = 1 ;i < nums.size()-1 ;i++){
            ans=min(ans,nums[0]+nums[i]+mn[i+1]);
        }
        return ans;
    }
};