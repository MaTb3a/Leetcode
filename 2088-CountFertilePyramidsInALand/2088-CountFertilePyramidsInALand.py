# Last updated: 12/29/2026, 8:04:04 PM
class Solution:
    def countPyramids(self, grid: list[list[int]]) -> int:
        n,m = len(grid),len(grid[0])
        g = [[ 0 for _ in range(m)] for _ in range(n)]
        for i in range(n):
            for j in range(m):
                g[i][j] = grid[i][j]
       
        for i in range(n):
            for j in range(1,m):
                grid[i][j]+=grid[i][j-1]
        
        
        def check(x,y,up):
            cnt = 0
            for i in range(1,m):
                if (up == 1 and x+i >=n) or (up == -1 and x-i <0) or (y-i < 0 or y+i >= m):
                    break
        
                s = grid[x+(i*up)][y+i]
                if y-i-1>=0:
                    s-= grid[x+(i*up)][y-i-1]
                
                if s != 2*i+1:
                    return cnt
                
                cnt+=1
            return cnt
        
        ans = 0
        for i in range(n):
            for j in range(m):
                if g[i][j]:
                    ans+=check(i,j,1) + check(i,j,-1)
                    
        return ans
        
        
        


            
            