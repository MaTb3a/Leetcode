# Last updated: 12/29/2026, 7:33:14 PM
class Solution:
    def maxProfit(self, n: int, edges: List[List[int]], score: List[int]) -> int:
        pre = [0]*n
        for [node,d] in edges:
            pre[d]|=1<<node
        
        @cache
        def solve(mask):
            if mask == (1<<n)-1:
                return 0
            order = mask.bit_count() + 1
            ret = 0
            for node in range(n):
                if mask & pre[node] == pre[node] and mask & (1<<node) == 0:
                    ret = max(ret,solve(mask|(1<<node))+score[node]*order)
            return ret
        
        return solve(0)
