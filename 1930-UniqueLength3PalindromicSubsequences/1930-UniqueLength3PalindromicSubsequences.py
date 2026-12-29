# Last updated: 12/29/2026, 8:07:41 PM
class Solution:
    def countPalindromicSubsequence(self, s: str) -> int:
        pre = {}
        suf = Counter(s)
        suf[s[0]]-=1
        pre[s[0]] = True
        ans = {}
        for i in range(1,len(s)-1):
            suf[s[i]]-=1
            for j in range(26):
                c = chr(j+97)
                if c in pre and suf[c] > 0:
                    ans[c+s[i]+c] = True
                    
            
            pre[s[i]] = True
        return len(ans)
