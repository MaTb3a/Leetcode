# Last updated: 12/29/2026, 8:59:38 PM
class Solution:
    def singleNumber(self, nums: List[int]) -> int:
        x = 0
        for y in nums: x^=y
        return x

       
