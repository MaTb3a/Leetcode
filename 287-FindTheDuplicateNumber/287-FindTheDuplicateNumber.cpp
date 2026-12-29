// Last updated: 12/29/2026, 8:54:04 PM
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        for(int i = 0 ; i < nums.size();i++){
            while(nums[i]!=i+1){
                if(nums[i] == nums[nums[i]-1])return nums[i];
                swap(nums[i],nums[nums[i]-1]);
            }
        }
        return -1;
    }
};