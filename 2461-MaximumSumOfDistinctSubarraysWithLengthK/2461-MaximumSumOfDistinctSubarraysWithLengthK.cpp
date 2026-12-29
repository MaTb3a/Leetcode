// Last updated: 12/29/2026, 7:54:07 PM
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long sum = 0, mx = 0;
        unordered_map<int,int>mp;
        for(int i = 0; i < k ;i++){
            sum+=nums[i];
            mp[nums[i]]++;
        }
        if(mp.size() == k)
            mx = sum;
        for(int i = k ; i < nums.size();i++){
            mp[nums[i]]++;
            mp[nums[i-k]]--;
            if(mp[nums[i-k]] == 0)mp.erase(nums[i-k]);
            sum+=nums[i] - nums[i-k];
            if(mp.size() == k)mx=max(mx,sum);
        }
        return mx;

    }
};