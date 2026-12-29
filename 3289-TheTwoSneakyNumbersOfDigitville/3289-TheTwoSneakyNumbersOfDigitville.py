# Last updated: 12/29/2026, 7:38:00 PM
class Solution:
    def getSneakyNumbers(self, nums: List[int]) -> List[int]:
        mp = {}
        ans = []
        for x in nums:
            if x in mp:
                ans.append(x)
            mp[x] = True
        return ans