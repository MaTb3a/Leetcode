// Last updated: 12/29/2026, 8:45:46 PM
class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        
        return max(nums.back() * nums[nums.size()-2] * nums[nums.size()-3] , 
            nums[0] * nums.back() * nums[1]);
    }
};