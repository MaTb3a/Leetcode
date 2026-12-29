# Last updated: 12/29/2026, 8:06:30 PM
class Solution:
    def latestDayToCross(self, row: int, col: int, cells: List[List[int]]) -> int:
        def BFS(md):
            vis = [[False for _ in range(col)] for _ in range(row)]
            for i in range(md):
                vis[cells[i][0]-1][cells[i][1]-1] = True
            q = deque()
            for i in range(col):
                if not vis[0][i]:
                    q.append([0,i])
            dr = [-1,0,1,0,-1]
            while q:
                x,y = q.popleft()
                if x == row-1:
                    return True
                for i in range(4):
                    dx = dr[i]+x
                    dy = dr[i+1]+y
                    if dx <0 or dy < 0 or dx >= row or dy >= col or vis[dx][dy]:
                        continue
                    vis[dx][dy] = True
                    q.append([dx,dy])
            return False
        
        l,r,cur = 0,len(cells),0
        while l <=r:
            md = (l+r)//2
            if BFS(md):
                cur = md
                l = md+1
            else:
                r = md-1
        return cur
