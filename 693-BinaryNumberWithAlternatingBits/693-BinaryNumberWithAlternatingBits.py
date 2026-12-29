# Last updated: 12/29/2026, 8:43:51 PM
class Solution:
    def hasAlternatingBits(self, n: int) -> bool:
        lst = -1
        while n:
            if n&1 == lst:
                return False
            lst = n&1
            n>>=1
        return True