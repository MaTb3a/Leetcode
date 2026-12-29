// Last updated: 12/29/2026, 8:12:51 PM
class Solution {
public:
    bool check(vector<int>& nums) {
        int cnt = 0, n = nums.size();
        for(int i = 1 ; i < n;i++)
            if(nums[i] < nums[i-1])cnt++;
        if(nums[0] < nums[n-1])cnt++;
        return cnt <= 1;
    }
};