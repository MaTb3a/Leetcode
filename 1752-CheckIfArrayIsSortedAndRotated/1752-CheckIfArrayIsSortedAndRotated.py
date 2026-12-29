# Last updated: 12/29/2026, 8:12:42 PM
class Solution:
    def check(self, nums: List[int]) -> bool:
        cnt = 0
        for i in range(1,len(nums)):
            if nums[i] < nums[i-1]:
                cnt+=1
        if nums[0] < nums[-1]:
            cnt+=1
        return cnt < 2