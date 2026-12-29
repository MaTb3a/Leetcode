# Last updated: 12/29/2026, 8:19:24 PM
class Solution:
    def winnerSquareGame(self, n: int) -> bool:
        @cache
        def solve(n):
            if n == 0:
                return False
            for i in range(1,(isqrt(n))+1):
                if solve(n-i*i) == False:
                    return True
            return False
        return solve(n)

