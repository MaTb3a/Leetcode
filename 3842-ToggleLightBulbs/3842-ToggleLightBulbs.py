# Last updated: 12/29/2026, 7:28:31 PM
class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        c = Counter(bulbs)
        return [x for x in range(1,101) if c[x] &1]