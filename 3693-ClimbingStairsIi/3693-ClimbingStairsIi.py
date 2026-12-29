# Last updated: 12/29/2026, 7:29:52 PM
class Solution:
    def climbStairs(self, n: int, costs: List[int]) -> int:
        dp = [float("inf") ] * (n+1)
        dp[0] = 0
        for j in range(1,n+1):
            for i in range(1,4):
                if j - i >= 0:
                    dp[j] = min(costs[j-1] + (j - (j-i))**2 + dp[j-i] , dp[j])

        return dp[n]

     

