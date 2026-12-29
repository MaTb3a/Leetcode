// Last updated: 12/29/2026, 7:52:08 PM
class Solution {
public:
    int maximumCount(vector<int>& nums) {
        return max((int)nums.size() - (upper_bound(nums.begin(),nums.end(),0) - nums.begin()) , lower_bound(nums.begin(),nums.end(),0) - nums.begin());
    }
};