# Last updated: 12/29/2026, 8:04:57 PM
class Solution:
    def maxTwoEvents(self, events: List[List[int]]) -> int:
        events.sort()
        mx,ans =0,0
        heap = []
        for x in events:
            while heap and heap[0][0] < x[0]:
                mx = max(mx,heap[0][1])
                heapq.heappop(heap)
            ans = max(ans,x[2]+mx)
            heapq.heappush(heap,[x[1],x[2]])
        return ans
