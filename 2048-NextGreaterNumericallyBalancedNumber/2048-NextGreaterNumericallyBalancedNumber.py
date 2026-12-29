# Last updated: 12/29/2026, 8:04:43 PM
class Solution:
    def nextBeautifulNumber(self, n: int) -> int:
        for i in range(n+1,1224445):
            mp = Counter(str(i))
            if all(mp[d] == int(d) for d in mp):
                return i
