# Last updated: 12/29/2026, 7:29:11 PM
class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        nums.sort()
        print(nums)
        def solve(nums):
            ans = 0
            for i in range(3):
                tmp1 = 1
                tmp2 = 1
                for j in range(3):
                    if i==j:
                        tmp1 *=100000
                        tmp2 *=-100000
                    else:
                        tmp1*=nums[j]
                        tmp2*=nums[j]
                ans=max(ans,tmp1,tmp2)
            return ans
        
        ans = solve(nums)
        nums.sort(reverse=True)
        ans = max(ans,solve(nums))
        return max(ans,nums[0]*nums[-1]*100000,nums[0]*nums[-1]*-100000)