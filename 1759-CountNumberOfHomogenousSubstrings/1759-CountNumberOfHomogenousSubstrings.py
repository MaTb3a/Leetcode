# Last updated: 12/29/2026, 8:12:18 PM
class Solution:
    def countHomogenous(self, s: str) -> int:
        cnt = 0
        length = 0
        i = 0
        s += '#'
        while i < len(s) - 1:
            if s[i] != s[i+1]:
                length += 1
                cnt += (length * (length + 1)) // 2
                length = 0
            else:
                length += 1
            i += 1
        return cnt % 1000000007
