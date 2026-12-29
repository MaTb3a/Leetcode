# Last updated: 12/29/2026, 7:37:01 PM
class Solution:
    def canAliceWin(self, n: int) -> bool:
        ans = False
        for x in range(10,-1,-1):
            if n >= x:
                n-=x
                ans = not ans
            else:
                return ans
        return ans