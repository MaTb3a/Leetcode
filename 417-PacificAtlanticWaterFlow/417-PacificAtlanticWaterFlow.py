# Last updated: 12/29/2026, 8:50:24 PM
class Solution:
    def pacificAtlantic(self, heights: List[List[int]]) -> List[List[int]]:
        n,m = len(heights),len(heights[0])
        dr = [-1,0,1,0,-1]

        def dfs(x,y,vis):
            vis[x][y]=1
            for i in range(4):
                dx = x+dr[i]
                dy = y+dr[i+1]
                if dx >=0 and dy >= 0 and dx < n and dy < m and vis[dx][dy] == 0 and heights[dx][dy] >= heights[x][y]: 
                    dfs(dx,dy,vis)
    
        v1 = [[0 for _ in range(m)] for _ in range(n)]
        v2 = [[0 for _ in range(m)] for _ in range(n)]
        for i in range(m): dfs(0,i,v1)
        for i in range(m): dfs(n-1,i,v2)
        for j in range(n): dfs(j,0,v1)
        for j in range(n): dfs(j,m-1,v2)

       
        ans = []
        for i in range(n):
            for j in range(m):
                if v1[i][j] and v2[i][j]:
                    ans.append([i,j])
        return ans