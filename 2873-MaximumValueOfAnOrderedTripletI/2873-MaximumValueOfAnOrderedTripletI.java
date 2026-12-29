// Last updated: 12/29/2026, 7:45:47 PM
class Solution {
    public long maximumTripletValue(int[] nums) {
        long ans = 0;
        int mx = nums[0];
        int d = 0;
        
        for (int i = 2; i < nums.length; i++) {
            d = Math.max(d, mx - nums[i-1]);
            ans = Math.max(ans, (long)d * nums[i]);
            mx = Math.max(mx, nums[i-1]);
        }
        
        return ans;
    }
}