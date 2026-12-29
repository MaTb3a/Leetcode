# Last updated: 12/29/2026, 7:41:44 PM
class Solution:
    def maximumHappinessSum(self, happiness: List[int], k: int) -> int:
        heap = []
        for x in happiness:
            heapq.heappush(heap,-x)
        cnt = 0
        ans = 0
        while k and len(heap) and heap[0] + cnt < 0:
            k-=1
            ans+=-heap[0]-cnt
            heapq.heappop(heap)
            cnt+=1
        return ans