# Last updated: 12/29/2026, 8:39:05 PM
class Solution:
    def numMagicSquaresInside(self, grid: List[List[int]]) -> int:
        def ok(x,y,grid):
            r = [sum(grid[i][j] for j in range(y,y+3)) for i in range(x,x+3)]
            c = [sum(grid[j][i] for j in range(x,x+3)) for i in range(y,y+3)]
            d1 = sum(grid[x+i][y+i] for i in range(0,3))
            d2 = sum(grid[x+i][y-i-1+3] for i in range(0,3))
            st = set()
            for i in range(x,x+3):
                for j in range(y,y+3):
                    st.add(grid[i][j])
            return set(r) == set(c) and len(set(r)) == 1 and d1 == r[0] and d1 == d2 and (st) == set([1,2,3,4,5,6,7,8,9])
        n,m = len(grid),len(grid[0])
        cnt = 0
        for i in range(n):
            for j in range(m):
                if i + 2 <n and j+2 < m:
                    cnt+=ok(i,j,grid)
        return cnt