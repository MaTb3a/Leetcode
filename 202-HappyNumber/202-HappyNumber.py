# Last updated: 12/29/2026, 8:57:07 PM
class Solution:
    def isHappy(self, n: int) -> bool:
        mp = {}
        while n!=1:
            n = sum([int(x)**2 for x in str(n)])
            if n in mp:
                return False
            mp[n] = True
        return True
