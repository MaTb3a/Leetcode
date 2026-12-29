# Last updated: 12/29/2026, 7:45:26 PM
class Solution:
    def sumCounts(self, nums: List[int]) -> int:
        ans = 0
        n = len(nums)
        for i in range(n):
            for j in range(i,n):
                s = set()
                for k in range(i,j+1):
                    s.add(nums[k])
                ans += len(s) * len(s)
        return ans