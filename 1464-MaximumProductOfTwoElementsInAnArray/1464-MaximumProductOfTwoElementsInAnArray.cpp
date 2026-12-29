// Last updated: 12/29/2026, 8:20:22 PM
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        return (nums.back()-1 ) * ( nums[nums.size()-2]-1);
    }
};