# Last updated: 12/29/2026, 7:29:03 PM
class Solution:
    def minMoves(self, nums: List[int]) -> int:
        return max(nums) *len(nums)-sum(nums)