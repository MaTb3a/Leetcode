# Last updated: 12/29/2026, 8:34:51 PM
class Solution:
    def repeatedNTimes(self, nums: List[int]) -> int:
        lst = -1
        for i in range(len(nums)):
            if (i+1 < len(nums) and nums[i+1] == lst) or nums[i] == lst:
                return lst
            lst = nums[i]
        return nums[0]