# Last updated: 12/29/2026, 7:41:26 PM
class Solution:
    def scoreOfString(self, s: str) -> int:
        return sum(abs( ord(s[i]) - ord(s[i-1])) for i in range(1,len(s)))