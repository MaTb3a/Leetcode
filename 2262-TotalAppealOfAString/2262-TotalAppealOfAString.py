# Last updated: 12/29/2026, 7:59:39 PM
class Solution:
    def appealSum(self, s: str) -> int:
        n = len(s)
        vis = [-1 for i in range(26)]
        ans = 0
        for i in range(n):
            ans+= (i - vis[ord(s[i])-ord('a')]) * (n - i)
            vis[ord(s[i])-ord('a')] = i
       
       
        return ans


