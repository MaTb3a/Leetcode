# Last updated: 12/29/2026, 8:02:43 PM
class Solution:
    def subArrayRanges(self, nums: list[int]) -> int:
        n = len(nums)
        ans = 0
        for i in range(n):
            x = nums[i]
            y = nums[i]
            for j in range(i,n):
                x = min(x,nums[j])
                y = max(y,nums[j])
                ans+=y-x
        return ans
        
        
      