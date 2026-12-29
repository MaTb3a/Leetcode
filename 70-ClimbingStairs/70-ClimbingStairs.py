# Last updated: 12/29/2026, 9:03:52 PM
class Solution:
    @cache
    def climbStairs(self, n: int) -> int:
        if n < 3 :
            return n
        return self.climbStairs(n-2) + self.climbStairs(n-1)
        
