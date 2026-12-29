# Last updated: 12/29/2026, 8:25:11 PM
class Solution:
    def removePalindromeSub(self, s: str) -> int:
        d = s[::-1]
        if s==d :
            return 1
        return 2
        