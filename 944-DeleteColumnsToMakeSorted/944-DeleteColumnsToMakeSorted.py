# Last updated: 12/29/2026, 8:35:35 PM
class Solution:
    def minDeletionSize(self, strs: List[str]) -> int:
        n,m,column = len(strs),len(strs[0]),0
        for j in range(m):
            for i in range(1,n):
                if strs[i-1][j] > strs[i][j]:
                    column+=1
                    break
        return column
