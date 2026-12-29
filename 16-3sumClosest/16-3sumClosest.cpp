// Last updated: 12/29/2026, 9:07:26 PM
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int sum = 999999;
        for(int i = 0; i < nums.size(); i++){
            int x = 0, y = nums.size()-1;
            while(x<y){
                if(x==i){
                    x++;
                    continue;
                }
                if(y==i){
                    y--;
                    continue;
                }
                if(abs(nums[x]+nums[y]+nums[i] - target) < abs(sum - target)){
                    sum = nums[x]+nums[y]+nums[i];
                }
                if(nums[x]+nums[y]+nums[i] < target){
                    x++;
                }
                else if(nums[x]+nums[y]+nums[i] > target){
                    y--;
                }
                else {
                    return target;
                }
            }
        }
        return sum;
    }
};