# Last updated: 12/29/2026, 8:46:30 PM
class Solution:
    def minDistance(self, word1: str, word2: str) -> int:
        @cache
        def solve(i,j) :
            if i==len(word1) or j==len(word2):
                return (len(word1)-i) +(len(word2)-j)
            ret = 100000000
            if (word1[i]==word2[j]):
                ret=min(ret,solve(i+1,j+1))
            ret=min(ret,solve(i+1,j)+1)
            ret=min(ret,solve(i,j+1)+1)
            
            return ret
        
        return solve(0,0)