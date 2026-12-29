# Last updated: 12/29/2026, 8:02:10 PM
class Solution:
    def checkString(self, s: str) -> bool:
        i = len(s)
        for j in range(len(s)):
            if s[j] == 'a' and i < j:
                return False
            if i == len(s) and s[j] == 'b':
                i = j
        return True