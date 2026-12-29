# Last updated: 12/29/2026, 8:01:06 PM
class Solution:
    def findFinalValue(self, nums: List[int], original: int) -> int:
        nums = Counter(nums)
        while original in nums:
            original*=2
        return original