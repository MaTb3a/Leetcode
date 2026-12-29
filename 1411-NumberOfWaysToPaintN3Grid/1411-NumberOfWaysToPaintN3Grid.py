# Last updated: 12/29/2026, 8:22:05 PM
class Solution:
    def numOfWays(self, n: int) -> int:
        mod = 1000000007
        @cache
        def solve(i,j,c,r0,r1,r2):
            if i == n:
                return 1
            ret = 0
            if j == 0:
                for k in range(3):
                    if k != r0:
                        ret+=solve(i,j+1,k,k,r1,r2)%mod
            elif j == 1:
                for k in range(3):
                    if k != r1 and k != c:
                        ret+=solve(i,j+1,k,r0,k,r2)%mod
            elif j == 2:
                for k in range(3):
                    if k != r2 and k !=c:
                        ret+=solve(i+1,0,k,r0,r1,k)%mod
            return ret%mod
        return solve(0,0,3,3,3,3)