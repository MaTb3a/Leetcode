# Last updated: 12/29/2026, 8:05:36 PM
class Solution:
    def maximumDifference(self, nums: List[int]) -> int:
        mn = nums[0]
        ans = -1
        for i in range(1,len(nums)):
            if nums[i] > mn:
                ans = max(ans,nums[i]-mn)
            mn = min(mn,nums[i])
        return ans 