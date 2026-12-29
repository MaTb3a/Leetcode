# Last updated: 12/29/2026, 7:41:50 PM
class Solution:
    def maximumLengthSubstring(self, s: str) -> int:
        vis = [0]*26
        
        
        i = ans = 0
        for j in range(len(s)):
            c = ord(s[j]) - ord('a')
            vis[c]+=1
            while vis[c] > 2:
                vis[ord(s[i]) - ord('a')]-=1
                i+=1
            ans = max(ans,j-i+1)
        return ans