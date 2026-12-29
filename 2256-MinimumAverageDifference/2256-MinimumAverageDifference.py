# Last updated: 12/29/2026, 7:59:34 PM
class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        l,r = 0,sum(nums)
        n = len(nums)

        ans,idx = float("inf"),0
        for i in range(n):
            r-=nums[i]
            l+=nums[i]
            if r:
                x = abs((l//(i+1)) - (r//(n-i-1)))
            else :
                x = l//(i+1)
            if x < ans:
                ans = x
                idx = i
        return idx