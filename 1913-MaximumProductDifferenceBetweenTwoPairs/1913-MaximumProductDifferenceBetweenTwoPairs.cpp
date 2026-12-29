// Last updated: 12/29/2026, 8:08:26 PM
class Solution {
public:
    int maxProductDifference(vector<int>& nums) 
    {
        int n=nums.size();
        sort(nums.begin(), nums.end());
        return(nums[n-1]*nums[n-2]-nums[0]*nums[1]);
    }
};