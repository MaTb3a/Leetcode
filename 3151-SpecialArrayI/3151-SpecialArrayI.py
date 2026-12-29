# Last updated: 12/29/2026, 7:40:53 PM
from itertools import pairwise

class Solution:
    def isArraySpecial(self, nums):
        return all(a % 2 != b % 2 for a, b in pairwise(nums))
