// Last updated: 12/29/2026, 7:49:21 PM
class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        //0 -> 0 , 2 ,3
        unordered_map<int,vector<int>>mp;
        unordered_map<int,long long>sum,L;
        for(int i = 0 ; i < nums.size();i++){
            mp[nums[i]].push_back(i);
            sum[nums[i]]+=i;
        }
        
        vector<long long>v(nums.size());
        for(int i = 0 ; i < nums.size();i++){
            int md = lower_bound(mp[nums[i]].begin(),mp[nums[i]].end(),i) - mp[nums[i]].begin();
            int n = mp[nums[i]].size();
            v[i] = ((1LL*md * i) - L[nums[i]]) + ((sum[nums[i]] - L[nums[i]]) - 1LL*(n - md) * i) ;
            L[nums[i]]+=i;
        }
            
          

        return v;
    }
};