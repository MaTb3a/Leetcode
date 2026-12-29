# Last updated: 12/29/2026, 8:07:05 PM
class Solution:
    def maxMatrixSum(self, matrix: List[List[int]]) -> int:
        neg,s,mn = 0,0,10000000
        for x in matrix:
            for y in x:
                if y < 0:
                    neg+=1
                s+=abs(y)
                mn=min(mn,abs(y))
        return s if neg%2 == 0 else s - 2*mn