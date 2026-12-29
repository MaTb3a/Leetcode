# Last updated: 12/29/2026, 8:10:13 PM
class Solution:
    def rotateTheBox(self, boxGrid: List[List[str]]) -> List[List[str]]:
        n = len(boxGrid)
        m = len(boxGrid[0])
        mat = [ ['@' for i in range(n)] for j in range(m)]
        for i in range(n):
            q = []
            for j in range(m-1,-1,-1):
                if boxGrid[i][j] == '*':
                    q = []
                elif boxGrid[i][j] == '.':
                    q.append(j)
                else:
                    if q:
                        boxGrid[i][q[0]] = '#'
                        boxGrid[i][j] = '.'
                        q.pop(0)
                        q.append(j)
        
        for i in range(n):
            for j in range(m):
                mat[j][n-i-1] = boxGrid[i][j] 
        return mat