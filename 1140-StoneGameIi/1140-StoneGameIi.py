# Last updated: 12/29/2026, 8:30:11 PM
class Solution:
    def stoneGameII(self, piles: List[int]) -> int:
        @cache
        def solve(i,m,p):
            if i >= len(piles):
                return 0
            ret = float("-inf")
            if not p:
                ret = float("inf")
            s = 0
            for j in range(1,2*m+1):
                if i+j-1 >= len(piles):
                    break
                s+=piles[i+j-1]
                if p:
                    ret=max(ret,solve(i+j,max(m,j),not p)+s)
                else:
                    ret=min(ret,solve(i+j,max(m,j),not p))
            return ret
        return solve(0,1,1)

