# Last updated: 12/29/2026, 9:06:19 PM
class Solution:
    def searchInsert(self, nums: List[int], target: int) -> int:
        return bisect.bisect_left(nums,target)