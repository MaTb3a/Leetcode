// Last updated: 12/29/2026, 8:55:41 PM
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto t : nums)mp[t]++;
        vector<int>ans;
        for(auto t : mp)if(t.second*3 > nums.size())ans.push_back(t.first);
        return ans;
    }
};