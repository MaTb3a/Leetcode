# Last updated: 12/29/2026, 8:26:45 PM
class Solution:
    def countServers(self, grid: list[list[int]]) -> int:
        n,m = len(grid),len(grid[0])
        ans = 0
        r = [0]*n
        c = [0]*m
        for i in range(n):
            for j in range(m):
                r[i]+=grid[i][j]
                c[j]+=grid[i][j]
        for i in range(n):
            for j in range(m):
                if grid[i][j] and (r[i] > 1 or c[j] > 1):
                    ans+=1

        return ans
