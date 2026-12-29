// Last updated: 12/29/2026, 8:04:49 PM
class Solution {
public:
    int countMaxOrSubsets(vector<int>& nums) {
        // 3,2,1,5
        // 011
        // 010
        // 001
        // 101
        int mx = 0, n = nums.size(),cnt = 0;
        for(int x : nums)mx|=x;
        for(int i = 0 ; i < (1<<n);i++){
            int cur = 0;
            for(int j = 0 ; j < n;j++){
                if((i >> j)&1)cur|=nums[j];
            }
            cnt+=cur==mx;
        }
        return cnt;
    }
};