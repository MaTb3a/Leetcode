// Last updated: 12/29/2026, 9:04:57 PM
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int sz=nums.size(),mx=0;
        for(int i=0;i<sz;i++){
            mx=max(mx,nums[i]+i);
            if(!nums[i]&&mx<=i&&i!=sz-1)return 0;
        }
        return 1;
    }
};