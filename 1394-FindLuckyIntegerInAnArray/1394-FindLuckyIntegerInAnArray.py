# Last updated: 12/29/2026, 8:22:37 PM
class Solution:
    def findLucky(self, arr: list[int]) -> int:

        freq = Counter(arr)
        lucky = -1

        for num, count in freq.items():
            if num == count:
                lucky = max(lucky, num)

        return lucky