// Last updated: 12/29/2026, 8:06:00 PM
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        nums.erase(unique(nums.begin(),nums.end()),nums.end());
        int ans = n;
        for(int i = 0 ; i < n;i++){
            int lst = upper_bound(nums.begin(),nums.end(),nums[i] + n -1) - nums.begin();
            ans = min(ans ,  n - (lst-i));
        }
        return ans;



    }
};