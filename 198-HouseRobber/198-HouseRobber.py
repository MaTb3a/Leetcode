# Last updated: 12/29/2026, 8:57:23 PM
class Solution:
    def rob(self, nums: list[int]) -> int:
        # dp[0] = 2
        # dp[1] = 7
        # dp[2] = max(dp[2]+dp[i-2],dp[i-1]) = 11
        # dp[3] = max(10,11) = 11
        # dp[4] = max(1+11,11)
        n = len(nums)
        if n == 1:
            return nums[0]
        
        p2 = nums[0]
        p1 = max(nums[0],nums[1])
        cur = p1
        for i in range(2,n):
            cur = max(nums[i]+p2,p1)
            p2 = p1
            p1 = cur

        return cur

