// Last updated: 12/29/2026, 7:32:47 PM
class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int sum = accumulate(nums.begin(),nums.end(),0);
        return sum%k;
    }
};