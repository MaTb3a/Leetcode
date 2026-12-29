# Last updated: 12/29/2026, 8:23:41 PM
class Solution:
    def findTheDistanceValue(self, arr1: list[int], arr2: list[int], d: int) -> int:
        s = 0
        for x in arr1:
            cnt = sum(1 for y in arr2 if abs(x-y) > d)
            s +=cnt == len(arr2)
        return s