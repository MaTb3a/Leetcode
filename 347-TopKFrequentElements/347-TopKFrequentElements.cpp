// Last updated: 12/29/2026, 8:52:34 PM
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto t : nums)mp[t]++;
        vector<pair<int,int>>v;
        for(auto t : mp)v.push_back({-t.second,t.first});
        sort(v.begin(),v.end());
        vector<int>ans(k);
        for(int i = 0 ; i < k ;i++)
            ans[i] = v[i].second;
        return ans;
    }
};