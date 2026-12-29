# Last updated: 12/29/2026, 7:44:16 PM
class Solution:
    def maxSubarrayLength(self, nums: List[int], k: int) -> int:
        mp = defaultdict(int)
        i = ans = 0
        for j in range(len(nums)):
            mp[nums[j]]+=1
            while mp[nums[j]] > k:
                mp[nums[i]]-=1
                i+=1
            
            
            ans=max(ans,j-i+1)
        return ans