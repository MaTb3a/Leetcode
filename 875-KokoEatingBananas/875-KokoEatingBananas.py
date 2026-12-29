# Last updated: 12/29/2026, 8:37:38 PM
class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        def solve(k):
            cnt = 0
            for x in piles:
                cnt+=(x+k-1)//k
            return cnt <= h
        
        l ,r ,ans = 1,max(piles),-1
        while l <= r:
            md = (l+r)//2
            if solve(md):
                ans = md
                r = md-1
            else:
                l = md+1

        return ans