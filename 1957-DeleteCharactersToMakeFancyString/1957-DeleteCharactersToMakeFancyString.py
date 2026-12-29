# Last updated: 12/29/2026, 8:28:58 PM
class Solution:
    def makeFancyString(self, s: str) -> str:
        if len(s) < 3:
            return s
        ans = []
        ans.append(s[0])
        ans.append(s[1])
        for i in range(2,len(s)):
            if ans[-1] == s[i] and ans[-2] == s[i]:
                continue
            ans.append(s[i])
        return ''.join(ans)