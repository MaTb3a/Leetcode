# Last updated: 12/29/2026, 8:24:02 PM
class Solution:
    def countNegatives(self, grid: List[List[int]]) -> int:
        cnt = 0
        for x in grid:
            cnt += sum(1 for y in x if y < 0)
        return cnt