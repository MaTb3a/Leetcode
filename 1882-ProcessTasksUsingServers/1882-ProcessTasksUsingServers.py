# Last updated: 12/29/2026, 8:09:17 PM
class Solution:
    def assignTasks(self, servers: list[int], tasks: list[int]) -> list[int]:
        availables = []
        hold = []
        n = len(tasks)
        ans = [-1] * n
        Time = 0
        
        for i in range(len(servers)):
            heapq.heappush(availables,(servers[i],i))
        
        for i in range(n):
            Time = max(Time,i)
            if not availables:
                Time = max(Time,hold[0][0])
            
            while hold and hold[0][0] <= Time:
                t,w,idx = heapq.heappop(hold)
                heapq.heappush(availables,(w,idx))

         
            w,idx = heapq.heappop(availables)
            ans[i] = idx
            heapq.heappush(hold,(Time+tasks[i],w,idx))
      
        return ans
