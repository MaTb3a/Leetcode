# Last updated: 12/29/2026, 7:29:51 PM
class Solution:
    def longestBalanced(self, nums: List[int]) -> int:
        ans = 0
        
        for i in range(len(nums)):
            odd = {}
            even = {}
            for j in range(i,len(nums)):
                if nums[j] & 1:
                    if nums[j] not in odd:
                        odd[nums[j]] = 1
                    else:
                        odd[nums[j]]+=1
                else:
                    if nums[j] not in even:
                        even[nums[j]] = 1
                    else:
                        even[nums[j]]+=1
                if len((odd)) == len((even)):
                    ans=max(ans,j-i+1)
        return ans