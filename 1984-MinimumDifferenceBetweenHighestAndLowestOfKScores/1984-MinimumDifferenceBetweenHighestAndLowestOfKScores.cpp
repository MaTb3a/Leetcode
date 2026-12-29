// Last updated: 12/29/2026, 8:06:11 PM
class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        if(k == 1)return 0;
        sort(nums.begin(),nums.end());
        int ans = 1e9;
        for(int i = k ; i <= nums.size();i++)
            ans=min(ans,nums[i-1]-nums[i-k]);
        return ans;
    }
    // 1 4 7 9 
};