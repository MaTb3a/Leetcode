// Last updated: 12/29/2026, 7:29:06 PM
class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int mx = *max_element(nums.begin(),nums.end());
        int mn = *min_element(nums.begin(),nums.end());
        vector<bool>vis(mx+1);
        for(int x : nums)vis[x] = true;
        vector<int>v;
        for(int i = mn ; i <= mx;i++)
            if(!vis[i])
                v.push_back(i);
        return v;
    }
};