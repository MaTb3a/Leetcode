# Last updated: 12/29/2026, 7:41:42 PM
class Solution:
   
    
    def longestMonotonicSubarray(self, nums: List[int]) -> int:
        cur,ans = 0,0
        for i in range(1,len(nums)):
            if nums[i] > nums[i-1]:
                cur+=1
            else:
                ans = max(ans,cur+1)
                cur = 0
            
        ans = max(ans,cur+1)
        cur = 0 
        for i in range(1,len(nums)):
            if nums[i] < nums[i-1]:
                cur+=1
            else:
                ans = max(ans,cur+1)
                cur = 0
        ans = max(ans,cur+1)
        return ans
            
        