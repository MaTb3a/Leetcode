# Last updated: 12/29/2026, 8:12:31 PM
class Solution:
    def checkPowersOfThree(self, n: int) -> bool:
        while n >0:
            if n % 3 == 2:
                return False
            n//=3
        return True