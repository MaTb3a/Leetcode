// Last updated: 12/29/2026, 9:03:22 PM
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
       if (nums.size() <= 2) {
            return nums.size();
        }
        
        int j = 2;
        for (int i = 2; i < nums.size(); i++) {
            if (nums[i] != nums[j - 2]) {
                nums[j] = nums[i];
                j++;
            }
        }
        return j;

    }
};