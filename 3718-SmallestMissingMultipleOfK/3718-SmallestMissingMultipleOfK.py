# Last updated: 12/29/2026, 7:29:23 PM
class Solution:
    def missingMultiple(self, nums: List[int], k: int) -> int:
        for i in range(1,100000):
            if i*k not in nums:
                return i*k