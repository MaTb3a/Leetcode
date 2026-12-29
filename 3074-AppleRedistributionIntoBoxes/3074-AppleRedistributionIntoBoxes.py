# Last updated: 12/29/2026, 7:42:13 PM
class Solution:
    def minimumBoxes(self, apple: List[int], capacity: List[int]) -> int:
        s = sum(apple)
        capacity.sort(reverse=True)
        i = 0
        while s > 0:
            s -= capacity[i]
            i+=1
        return i
