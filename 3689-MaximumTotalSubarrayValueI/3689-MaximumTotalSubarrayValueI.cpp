// Last updated: 12/29/2026, 7:30:08 PM
class Solution {
public:
    long long maxTotalValue(vector<int>& nums, int k) {
        int mn = *min_element(nums.begin(),nums.end());
        int mx = *max_element(nums.begin(),nums.end());
        return 1LL*(mx-mn)*k;

    }
};