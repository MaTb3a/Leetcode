// Last updated: 12/29/2026, 8:09:51 PM
class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans = 0;
        for(int i = 0, j = nums.size()-1; i <= j; i++,j--)
            ans=max(ans,nums[i] + nums[j]);
        return ans;
    }//Input: nums = [3,5,4,2,4,6]
    // 2 3 4 4 5 6
};