# Last updated: 12/29/2026, 8:55:03 PM
class Solution:
    def productExceptSelf(self, nums: list[int]) -> list[int]:
        n = len(nums)
        ans = [1]*n
        l = 1
        for i in range(n):
            ans[i] = l
            l *= nums[i]
        
        r = 1
        for i in range(n-1,-1,-1):
            ans[i] *= r
            r *= nums[i]
        return ans
        



       
