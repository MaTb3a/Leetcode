# Last updated: 12/29/2026, 8:10:47 PM
class Solution:
    def replaceDigits(self, s: str) -> str:
        s = list(s)
        for i in range(len(s)):
            if i&1:
                s[i] = chr(ord(s[i-1])+int(s[i]))
        return ''.join(s)