# Last updated: 12/29/2026, 8:03:33 PM
class Solution:
    def targetIndices(self, nums: list[int], target: int) -> list[int]:
        nums.sort()
        return [i for i in range(len(nums)) if nums[i] == target]