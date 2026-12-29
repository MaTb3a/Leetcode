// Last updated: 12/29/2026, 7:28:16 PM
class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        int mx = 0,g = 0, n = nums.size();
        for(auto &it : nums)
            mx = max(mx,it),it = __gcd(it,mx);
        
        sort(nums.begin(),nums.end());
        long long sum = 0;
        for(int i = 0 ;i < n/2;i++)
            sum+= __gcd(nums[i], nums[n-i-1]);
        return sum;
    }
};