# Last updated: 12/29/2026, 7:34:52 PM
class Solution:
    def maximumSaleItems(self, items: List[List[int]], budget: int) -> int:
        n = len(items)
        freq =[0] * (n+1)
        mnc = float("inf")
        mnf = 0
        cbudget = budget
        for i in range(n):
            f = items[i][0]
            for j in range(1,int(math.sqrt(f))+1):
                if f % j == 0:
                    freq[j] +=1
                    if j != f//j:
                        freq[f//j]+=1
            
            mnc = min(mnc,items[i][1])

        gifts = []
        for [f,c] in items:
                heapq.heappush(gifts,(c/2,freq[f]-1,c))
                if c == mnc:
                    mnf = freq[f]
        ans = 0
        while len(gifts) and budget:
            m,f,c = heapq.heappop(gifts)
            if c / 2 > mnc:
                break

            cnt = min(budget // c,f)
            ans+=cnt*2
            budget -= cnt*c
 
        ans += budget // mnc
        # direct solution
        cnt = min(cbudget//mnc,mnf-1)
        return max(ans,cbudget//mnc+cnt)

