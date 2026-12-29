// Last updated: 12/29/2026, 7:42:18 PM
class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int cnt = 0;
        for(auto it : nums)cnt+=it<k;
        return cnt;
    }
};

