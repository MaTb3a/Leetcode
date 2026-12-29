# Last updated: 12/29/2026, 8:09:54 PM
class Solution:
    def subsetXORSum(self, nums: List[int]) -> int:
        return reduce(or_,nums) <<( len(nums)-1)