# Last updated: 12/29/2026, 7:55:45 PM
class Solution:
    def mostBooked(self, n: int, meetings: List[List[int]]) -> int:
        meetings.sort()
        free = [i for i in range(n)]
        heapq.heapify(free)
        busy = [] # end,roomidx
        count = [0 for _ in range(n)]

        for start,end in meetings:
            while busy and busy[0][0] <= start:
                _,roomIdx = heapq.heappop(busy)
                heapq.heappush(free,roomIdx)
            
            if free:
                room = heapq.heappop(free)
                heapq.heappush(busy,(end,room))
                count[room]+=1
            else:
                curEnd,room = heapq.heappop(busy)
                curEnd = curEnd + (end - start)
                heapq.heappush(busy,(curEnd,room))
                count[room]+=1
        return count.index(max(count))