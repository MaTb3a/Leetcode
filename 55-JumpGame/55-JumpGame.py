# Last updated: 12/29/2026, 9:04:47 PM
class Solution:
    def canJump(self, nums: list[int]) -> bool:
        mxd = nums[0]
        for i in range(len(nums)):
            if mxd < i:
                return False
            mxd = max(mxd,i+nums[i])
        return True
