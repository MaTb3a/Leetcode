# Last updated: 12/29/2026, 9:05:24 PM
class Solution:
    def rotate(self, matrix: List[List[int]]) -> None:
        matrix[:] = [list(r) for r in zip(*matrix[::-1])]
        
