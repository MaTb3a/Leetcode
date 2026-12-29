// Last updated: 12/29/2026, 9:06:17 PM
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto st = lower_bound(nums.begin(),nums.end(),target);
        auto ed = upper_bound(nums.begin(),nums.end(),target);
        if(st == nums.end() || *st > target)return {-1,-1};
        ed--;
        return {(int)(st - nums.begin()),(int)(ed - nums.begin())};

    }
};