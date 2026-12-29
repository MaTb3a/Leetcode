// Last updated: 12/29/2026, 8:20:01 PM
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        for(int i=1;i<nums.size();i++)nums[i]+=nums[i-1];
        return nums;
    }
};