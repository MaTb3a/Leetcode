# Last updated: 12/29/2026, 8:52:10 PM
class Solution:
    def largestDivisibleSubset(self, nums: List[int]) -> List[int]:
        n = len(nums)
        nums.sort()
        lens,prev,ans = [1]*n,[-1]*n,[]
        top = 0
        for i in range(n):
            for j in range(i):
                if nums[i] % nums[j] == 0 and lens[i] < lens[j]+1:
                    lens[i] = lens[j]+1
                    prev[i] = j
            if lens[i] > lens[top]:
                top = i
        
        while top != -1:
            ans.append(nums[top])
            top = prev[top]
        return ans