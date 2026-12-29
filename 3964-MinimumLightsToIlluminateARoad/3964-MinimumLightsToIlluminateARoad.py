# Last updated: 12/29/2026, 7:27:49 PM
class Solution:
    def minLights(self, lights: list[int]) -> int:
        n = len(lights)
        vis = [0]*(n+1)
        for i in range(n):
            if lights[i]:
                vis[max(0,i-lights[i])]+= 1
                vis[min(n-1,i+lights[i])+1] += -1
        
        for i in range(1,n):
            vis[i]+=vis[i-1]
        ans,cnt = 0,0
        for i in range(n):
            if not vis[i]:
                cnt+=1
            else:
                if cnt > 0:
                    ans+=(cnt+2)//3
                    cnt = 0
        return ans+(cnt+2)//3