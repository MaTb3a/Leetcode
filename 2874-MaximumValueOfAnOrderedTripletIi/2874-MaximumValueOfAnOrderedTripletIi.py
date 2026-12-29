# Last updated: 12/29/2026, 7:45:59 PM
class Solution:
    def maximumTripletValue(self, nums: List[int]) -> int:
        ans,mx,d = 0,nums[0],0
        for i in range(2,len(nums)):
            d = max(d,mx-nums[i-1])
            ans = max(ans,d*nums[i])
            mx = max(mx,nums[i-1])
        return ans