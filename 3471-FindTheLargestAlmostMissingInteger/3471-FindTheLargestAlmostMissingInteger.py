# Last updated: 12/29/2026, 7:35:17 PM
class Solution:
    def largestInteger(self, nums: List[int], k: int) -> int:
        mp = Counter(nums)
        if k == 1:
            mx = -1
            for k,v in mp.items():
                if v == 1:
                    mx = max(mx,k)
            return mx
        if k == len(nums):
            return max(nums)
        
        if mp[nums[0]] == 1 and mp[nums[-1]] == 1:
            return max(nums[0],nums[-1])
        if mp[nums[0]] == 1 and mp[nums[-1]] != 1:
            return nums[0]
        if mp[nums[0]] != 1 and mp[nums[-1]] == 1:
            return nums[-1]
        return -1
            