class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        c = Counter(bulbs)
        return [x for x in range(1,101) if c[x] &1]