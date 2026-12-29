// Last updated: 12/29/2026, 9:06:28 PM
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        
        return lower_bound(nums.begin(),nums.end(),target)-nums.begin();
        
    }
};