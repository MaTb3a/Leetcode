# Last updated: 12/29/2026, 8:04:30 PM
class Solution:
    def maximumBeauty(self, items: List[List[int]], queries: List[int]) -> List[int]:
        items.sort()
        queries = sorted([(q,i) for i,q in enumerate(queries)])
        ans = [0] * len(queries)
        mx,j = 0,0
        for q,i in (queries):
            while j < len(items) and items[j][0] <= q:
                mx = max(mx,items[j][1])
                j+=1
            ans[i] = mx
        return ans