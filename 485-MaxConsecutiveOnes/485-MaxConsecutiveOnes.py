# Last updated: 12/29/2026, 8:48:40 PM
class Solution:
    def findMaxConsecutiveOnes(self, nums: List[int]) -> int:
        ans,cnt = 0,0
        for x in nums:
            if x:
                cnt+=1
            else:
                ans=max(ans,cnt)
                cnt = 0
        return max(cnt,ans)
