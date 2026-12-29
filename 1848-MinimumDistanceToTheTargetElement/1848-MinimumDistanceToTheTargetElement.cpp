// Last updated: 12/29/2026, 8:10:06 PM
class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
        int ans = nums.size();
        for(int i = 0 ; i  < nums.size();i++)
            if(nums[i] == target){
                ans = min(ans,abs(start-i));
            }
        return ans;
    }
};