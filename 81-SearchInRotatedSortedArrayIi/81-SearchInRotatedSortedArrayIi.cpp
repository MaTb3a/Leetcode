// Last updated: 12/29/2026, 9:03:05 PM
class Solution {
public:
    bool search(vector<int>& nums, int target) {
        return (find(nums.begin(),nums.end(),target) != nums.end());
    }
};