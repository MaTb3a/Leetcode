// Last updated: 12/29/2026, 8:23:44 PM
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>frq(101),ans(nums.size());
        for(int x: nums)
            frq[x]++;
        for(int i = 1 ; i <= 100;i++)
            frq[i]+=frq[i-1];
        for(int i = 0 ; i < nums.size();i++){
            ans[i] = nums[i] ? frq[nums[i]-1] : 0;
        }
        return ans;

    }
};