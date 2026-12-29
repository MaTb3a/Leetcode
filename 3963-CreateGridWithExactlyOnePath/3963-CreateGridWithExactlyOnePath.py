# Last updated: 12/29/2026, 7:27:44 PM
class Solution:
    def createGrid(self, m: int, n: int) -> list[str]:
        
        return ['.' * n] + ['#' * (n-1) + '.'] * (m-1)
        
        