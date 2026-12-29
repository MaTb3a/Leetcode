# Last updated: 12/29/2026, 7:29:20 PM
class Solution:
    def longestSubarray(self, nums: List[int]) -> int:
        n = len(nums)
        if n == 1 :
            return 1
        pre = [1]*n
        suf = [1]*n
        for i in range(1,len(nums)):
            if nums[i] >= nums[i-1]:
                pre[i] = pre[i-1]+1
        for i in range(n-2,-1,-1):
            if nums[i] <= nums[i+1]:
                suf[i] = suf[i+1]+1
        ans = 1
        
        for i in range(0,len(nums)):
            if i == 0:
                ans = max(ans,suf[i],suf[i+1]+1)
            elif i == n-1:
                ans = max(ans,pre[i],pre[i-1]+1)
            else:
                if nums[i-1] <= nums[i+1]:
                    ans=max(ans,pre[i-1]+suf[i+1]+1)
                ans=max(ans,pre[i-1]+1,suf[i+1]+1)
        return ans

            
        