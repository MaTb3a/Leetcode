# Last updated: 12/29/2026, 9:03:43 PM
class Solution:
    def setZeroes(self, matrix: List[List[int]]) -> None:
        """
        Do not return anything, modify matrix in-place instead.
        """
        
        row,col = len(matrix),len(matrix[0])
        firstRowZero = False 
        firstColZero = False 

        for c in range(col):
            if matrix[0][c] == 0:
                firstRowZero = True
                break
        
        for r in range(row):
            if matrix[r][0] == 0:
                firstColZero = True
                break
        
        for r in range(1,row):
            for c in range(1,col):
                if matrix[r][c] == 0:
                    matrix[r][0] = 0
                    matrix[0][c] = 0

        
        for r in range(1,row):
            if matrix[r][0] == 0:
                for c in range(1,col):
                    matrix[r][c] = 0

        for c in range(1,col):
            if matrix[0][c] == 0:
                for r in range(1,row):
                    matrix[r][c] = 0
        
        if firstRowZero:
            for c in range(col):
                matrix[0][c] = 0
        
        if firstColZero:
            for r in range(row):
                matrix[r][0] = 0
        
        

        

        