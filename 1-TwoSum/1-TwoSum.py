# Last updated: 12/29/2026, 9:08:32 PM
class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        mp = {}
        for i in range(len(nums)):
            r = target - nums[i]
            if r in mp:
                return [i,mp[r]]
            mp[nums[i]] = i
        return [-1,-1]