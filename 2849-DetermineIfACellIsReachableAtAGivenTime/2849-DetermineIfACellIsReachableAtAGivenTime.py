# Last updated: 12/29/2026, 7:46:13 PM
class Solution:
    def isReachableAtTime(self, sx: int, sy: int, fx: int, fy: int, t: int) -> bool:
        x = max(abs(sx-fx), abs(sy-fy))
        if x == 0 and t == 1 :
            return False
        return t >= x