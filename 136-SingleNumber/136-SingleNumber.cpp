// Last updated: 12/29/2026, 8:59:44 PM
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int x = 0;
        for(int y : nums)x^=y;
        return x;
    }
};