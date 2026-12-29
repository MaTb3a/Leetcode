// Last updated: 12/29/2026, 8:41:17 PM
class Solution {
public:
    int search(vector<int>& nums, int target) {
        auto it = lower_bound(nums.begin(),nums.end(),target);
        
        if(it != nums.end() && nums[it - nums.begin()]==target)
            return it - nums.begin();
        return -1;
    }
};