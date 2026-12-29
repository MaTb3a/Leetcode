# Last updated: 12/29/2026, 8:08:10 PM
class Solution:
    def buildArray(self, nums: List[int]) -> List[int]:
        ans = [-1]*len(nums)
        for i in range(len(nums)):
            ans[i] = nums[nums[i]]
        return ans