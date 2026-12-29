// Last updated: 12/29/2026, 7:39:15 PM
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int flips = 0;
        for(int i = 0 ; i < nums.size();i++)
            flips+=(!((flips&1) ^ nums[i]));
        return flips;
        
    }
};