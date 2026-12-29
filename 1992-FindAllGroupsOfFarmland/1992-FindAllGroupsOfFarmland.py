# Last updated: 12/29/2026, 8:06:22 PM
class Solution:
    def dfs(self,x,y,land):
            land[x][y] = 0
            self.ex = max(x,self.ex)
            self.ey = max(y,self.ey)
            for i in range(4):
                dx = self.d[i]+x
                dy = self.d[i+1]+y
                if dx >= 0 and dy >= 0 and dx < self.n and dy < self.m and land[dx][dy]:
                    self.dfs(dx,dy,land)
        
    def findFarmland(self, land: list[list[int]]) -> list[list[int]]:
        ans = []
        self.d = [1,0,-1,0,1]
        self.ex=self.ey = -1
        self.n,self.m = len(land),len(land[0])
        for i in range(self.n):
            for j in range(self.m):
                if land[i][j]:
                    self.ex = self.ey = -1
                    self.dfs(i,j,land)
                    ans.append([i,j,self.ex,self.ey])
        return ans



       