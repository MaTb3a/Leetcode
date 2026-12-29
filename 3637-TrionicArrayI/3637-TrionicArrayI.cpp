// Last updated: 12/29/2026, 7:31:01 PM
class Solution {
public:
    bool isTrionic(vector<int>& nums) {
        int state = 0,i = 1, n = nums.size();
        while(i < n && nums[i-1] < nums[i])state = 1,i++;
        while(i < n && state >= 1 && nums[i-1] > nums[i] )state = 2,i++;
        while(i < n && state >= 2 && nums[i-1] < nums[i] )state = 3,i++;
        return state == 3 && i == n;
    }
};