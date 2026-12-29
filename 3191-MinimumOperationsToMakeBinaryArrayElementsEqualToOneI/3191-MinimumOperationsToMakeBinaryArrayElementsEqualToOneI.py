# Last updated: 12/29/2026, 7:39:38 PM
class Solution:
    def minOperations(self, nums: List[int]) -> int:
        cnt = 0
        for i in range(len(nums)-2):
            if nums[i] == 0:
                nums[i] =1
                nums[i+1]^=1
                nums[i+2]^=1
                cnt+=1
        return ( cnt if sum(nums) == len(nums) else -1)