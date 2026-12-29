# Last updated: 12/29/2026, 7:58:53 PM
class Solution:
    def minimumObstacles(self, grid: List[List[int]]) -> int:
        m,n = len(grid),len(grid[0])
        q = deque()
        q.append([0,0]) # x y dist
        direction = [-1,0,1,0,-1]
        distance = [[float("inf") for _ in range(n)] for _ in range(m)]
        distance[0][0] = 0
       
        while q:
            x,y = q.popleft()
            for i in range(4):
                dx = x+direction[i]
                dy = y+direction[i+1]
                if dx >= 0 and dy >= 0 and dx < m and dy < n and distance[dx][dy] > distance[x][y] + grid[x][y]:
                        distance[dx][dy] = distance[x][y]+grid[x][y]
                        q.append([dx,dy])

        return distance[m-1][n-1]
                
