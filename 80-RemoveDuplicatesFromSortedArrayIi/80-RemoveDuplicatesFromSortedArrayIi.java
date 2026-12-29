// Last updated: 12/29/2026, 9:03:13 PM
class Solution {
    public int removeDuplicates(int[] nums) {
       if (nums.length <= 2) {
            return nums.length;
        }
        
        int j = 2;
        for (int i = 2; i < nums.length; i++) {
            if (nums[i] != nums[j - 2]) {
                nums[j] = nums[i];
                j++;
            }
        }
        return j;
    }
}