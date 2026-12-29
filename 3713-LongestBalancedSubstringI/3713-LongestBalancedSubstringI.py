# Last updated: 12/29/2026, 7:29:41 PM
class Solution:
    def longestBalanced(self, s: str) -> int:
        ans = 0
        for i in range(len(s)):
            mp = {}
            for j in range(i,len(s)):
                c = s[j]
                mp[c] = mp.get(c,0)+1
                frq = set(mp.values())
                if len(frq) == 1:
                    ans=max(ans,j-i+1)
        return ans


