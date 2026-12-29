// Last updated: 12/29/2026, 7:46:17 PM
class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        sort(nums.begin(),nums.end());
        int ans = 0,st = nums[0][0];
        for(int i = 1 ; i < nums.size();i++){
            if(nums[i-1][1] >= nums[i][0])
                nums[i][1] = max(nums[i][1],nums[i-1][1]);
            else {
                ans+=nums[i-1][1] - st+1;
                st = nums[i][0];
            }
        }
        return ans + nums.back()[1] - st + 1;
    }
};