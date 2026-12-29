// Last updated: 12/29/2026, 9:06:26 PM
class Solution {
public:
    int search(vector<int>& nums, int target) {
        for(int i = 0 ; i < nums.size();i++){
            if(target == nums[i])return i;
        }
        return -1;
    }
};