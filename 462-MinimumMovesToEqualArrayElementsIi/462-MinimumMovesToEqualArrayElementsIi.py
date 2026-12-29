# Last updated: 12/29/2026, 8:49:08 PM
class Solution:
    def minMoves2(self, nums: list[int]) -> int:
        s = sum(nums)
        nums.sort()

        p,n,ans = 0,len(nums),float("inf")
        for i in range(n):
            p +=nums[i]
            s -=nums[i]
            ans = min(ans, ((i+1) * nums[i] - p) + (s - (n-i-1) * nums[i]))
        return ans