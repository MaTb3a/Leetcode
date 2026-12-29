// Last updated: 12/29/2026, 8:09:44 PM
class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        return accumulate(nums.begin(),nums.end(),0,bit_or<>()) << (nums.size()-1);
    }
};