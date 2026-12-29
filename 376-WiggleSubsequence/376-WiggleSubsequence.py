# Last updated: 12/29/2026, 8:51:54 PM
class Solution:
    def wiggleMaxLength(self, nums: List[int]) -> int:
        inc,dec=0,0
        for i in range(1,len(nums)):
            if(nums[i] > nums[i-1]):
                inc = dec+1
            elif nums[i] < nums[i-1]:
                dec = inc+1
        return max(inc,dec)+1