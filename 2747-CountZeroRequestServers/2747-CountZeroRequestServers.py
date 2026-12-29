# Last updated: 12/29/2026, 7:48:01 PM
class Solution:
    def countServers(self, n: int, logs: List[List[int]], x: int, queries: List[int]) -> List[int]:
        logs.sort(key = lambda x : x[1])
        Q = sorted((q,i) for i,q in enumerate(queries))
        cnt = [0] * (n+1)
        ans = [0] * len(Q)

        active = l = r = 0
        for q,i in Q:
            while r < len(logs) and logs[r][1] <= q:
                id = logs[r][0]
                cnt[id]+=1
                if cnt[id] == 1: active+=1
                r+=1
            while l < r and logs[l][1] < q - x:
                id = logs[l][0]
                cnt[id]-=1
                if cnt[id] == 0: active-=1
                l+=1

            ans[i] = n - active
        return ans

            
            



