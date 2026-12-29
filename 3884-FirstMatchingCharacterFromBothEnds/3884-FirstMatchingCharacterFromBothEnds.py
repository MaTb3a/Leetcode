# Last updated: 12/29/2026, 7:27:59 PM
class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        for i in range(len(s)//2+1):
            if s[i] == s[-i-1]:
                return i
        return -1