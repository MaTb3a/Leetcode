# Last updated: 12/29/2026, 7:39:16 PM
class Solution:
    def minimumOperations(self, nums: List[int]) -> int:
        ans = 0
        for x in nums:
            ans+=min(3-(x%3),x%3)
        return ans