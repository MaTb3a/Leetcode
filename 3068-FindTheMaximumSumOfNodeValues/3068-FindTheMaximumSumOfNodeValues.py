# Last updated: 12/29/2026, 7:42:40 PM
class Solution:
    def maximumValueSum(self, nums: List[int], k: int, edges: List[List[int]]) -> int:
        @cache
        def solve(i,e):
            if i == len(nums):
                if e == 1: return -(1<<31)
                return 0
            x = nums[i]
            return max(solve(i+1,e)+x,solve(i+1,e^1)+(x^k))

        return solve(0,0)