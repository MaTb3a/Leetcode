# Last updated: 12/29/2026, 7:35:59 PM
class Solution:
    def constructTransformedArray(self, nums: List[int]) -> List[int]:
        n = len(nums)
        ans = [0] * n
        for i in range(n):
            if nums[i] > 0:
                print((i + nums[i])%n)
                ans[i] = nums[(i + nums[i])%n]
            elif nums[i] < 0:
                ans[i] = nums[((i - abs(nums[i]))%n)]
            else:
                ans[i] = nums[i]
        return ans

