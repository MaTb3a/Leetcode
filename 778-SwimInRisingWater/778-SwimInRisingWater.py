# Last updated: 12/29/2026, 8:41:15 PM
class Solution:
    def swimInWater(self, grid: List[List[int]]) -> int:
        n = len(grid)
        dr = [-1,0,1,0,-1]
        def dfs(x,y,vis,md):
            if x<0 or y <0 or x>= n or y >=n or vis[x][y] or grid[x][y] > md:
                return 0
            if x == n-1 and y == n-1:
                return True
            vis[x][y] = True
            ret = False
            for i in range(4):
                dx = x+dr[i]
                dy = y+dr[i+1]
                ret |=dfs(dx,dy,vis,md)
            return ret
        
        
        l,r,cur = 0,n**2,-1
        while l <= r:
            md = (l+r)//2
            vis = [[0 for _ in range(n)] for _ in range(n)]
            if dfs(0,0,vis,md):
                cur = md
                r = md-1
            else:
                l = md+1
        return cur

            
            