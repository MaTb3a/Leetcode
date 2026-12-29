# Last updated: 12/29/2026, 8:15:30 PM
class Solution:
    def minimumDeletions(self, s: str) -> int:
        b,a,ans=0,s.count('a'),1e9
        for x in s:
            ans=min(ans,a+b)
            a -= x=='a'
            b += x=='b'
            
        return min(ans,a+b)