# Last updated: 12/29/2026, 7:34:25 PM
class Solution:
    def minimumCost(self, nums: List[int], cost: List[int], k: int) -> int:
        n = len(nums)
        preNums = [0] *(n+1)
        preCost = [0] *(n+1)
        for i in range(n):
            preNums[i+1] = nums[i]+preNums[i]
            preCost[i+1] = cost[i]+preCost[i]
        
        @cache
        def solve(i):
            if i == n:
                return 0
            ret = float("inf")
            for j in range(i+1,n+1):
                ret=min(ret,solve(j)+ preNums[j] * (preCost[j]-preCost[i]))
            return ret + k * (preCost[n] - preCost[i])
        return solve(0)