# Last updated: 12/29/2026, 7:58:37 PM
class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        mp = {}
        for i in range(len(nums)):
            mp[nums[i]] = i
        for [x,y] in operations:
            idx = mp[x]
            nums[idx] = y
            mp[y] = idx
        return nums