// Last updated: 12/29/2026, 8:56:53 PM
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i = 0 , j = 0 , ans = 1e9 , n = nums.size() , sum = 0;
        while(i < n || j < n){
            if(sum < target){
                if(i==n)break;
                sum+=nums[i++];
            }
            else {
                ans = min(ans,i-j);
                sum-=nums[j++];
            }
        }
        if(ans == 1e9)ans = 0;
        return ans;
    }
};