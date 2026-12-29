// Last updated: 12/29/2026, 8:54:31 PM
class Solution {
public:
    int missingNumber(vector<int>& nums) {
      
        int x = 0;
        for(int i = 0 ; i <= nums.size();i++)
            x^=i;
        for(auto t : nums)x^=t;
        return x;
        return 0;
    }
};