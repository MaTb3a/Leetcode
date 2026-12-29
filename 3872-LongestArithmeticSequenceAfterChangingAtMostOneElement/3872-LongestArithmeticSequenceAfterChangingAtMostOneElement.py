# Last updated: 12/29/2026, 7:28:18 PM
class Solution:
    def longestArithmetic(self, nums: List[int]) -> int:
        
        n = len(nums)
        if n <= 3:
            return n
        
        pre = [2] * n
        suf = [2] * n
        dif = nums[1] - nums[0]
        for i in range(1,n-1):
            if nums[i+1] - nums[i] == dif:
                pre[i+1] =pre[i]+1
            else:
                dif = nums[i+1] - nums[i]
        dif = nums[-1] - nums[-2]
        for i in range(n-2,0,-1):
            if nums[i] - nums[i-1] == dif:
                suf[i-1] = suf[i]+1
            else:
                dif = nums[i] - nums[i-1]
     
        ans = 2
        for i in range(1,n-1):
            ans = max(ans,pre[i]+1,suf[i]+1)
            g = nums[i+1] - nums[i-1]
            if g &1:
                continue
            g = g //2
            l = pre[i-1] if i > 1 and nums[i-1] - nums[i-2] == g else 1
            r = suf[i+1] if i < n-2 and nums[i+2] - nums[i+1] == g else 1
            ans = max(ans,l+r+1)

        
        return ans


        
