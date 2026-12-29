# Last updated: 12/29/2026, 8:25:04 PM
class Solution:
    def numberOfSubstrings(self, s: str) -> int:
        vis = [-1, -1, -1] 
        cnt = 0 
        for i in range(len(s)):
            vis[ord(s[i]) - ord('a')] = i 
            min_index = min(vis) 
            cnt += min_index + 1 

        return cnt