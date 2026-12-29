// Last updated: 12/29/2026, 8:18:45 PM
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans = 0;
        
        for (int num: nums) {
            ans += mp[num];
            mp[num]++;
        }
        
        return ans;
    }
};