# Last updated: 12/29/2026, 8:49:10 PM
class Solution:
    dx = [0,0,1,-1]
    dy = [-1,1,0,0]
    def valid (self,x,y,n,m):
        if x >= 0 and y >= 0 and x < n and y < m:
            return True
        return False
    
    def bfs(self,grid,x,y):
        result = 0
        q = []
        r = len(grid)
        c = len(grid[0]) 
        q.append((x,y))
        vis =  [[False for j in range(0,c)] for i in range(0,r)]
        vis[x][y] = True
        while len(q):
            cur = q.pop(0)
            x = cur[0]
            y = cur[1]
            for i in range(0,4):
                ddx = self.dx[i] + x
                ddy = self.dy[i] + y
                if not self.valid(ddx,ddy,r,c) or grid[ddx][ddy] == 0:
                    result+=1
                if self.valid(ddx,ddy,r,c) and not vis[ddx][ddy] and grid[ddx][ddy] == 1:
                    vis[ddx][ddy] = True
                    q.append((ddx,ddy))
        return result
    def islandPerimeter(self, grid: List[List[int]]) -> int:
        for i in range(0,len(grid)):
            for j in range(0,len(grid[0])):
                if grid[i][j] == 1:
                    return self.bfs(grid,i,j)
        return 0