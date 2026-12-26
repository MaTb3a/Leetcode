class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        c = Counter(bulbs)
        ans = []
        for k,v in c.items():
            if v&1:
                ans.append(k)
        ans.sort()
        return ans