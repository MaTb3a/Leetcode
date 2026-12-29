// Last updated: 12/29/2026, 8:06:21 PM
class Solution {
public:
    int findGCD(vector<int>& nums) {
        return __gcd(*min_element(nums.begin(),nums.end()),*max_element(nums.begin(),nums.end()));
    }
};