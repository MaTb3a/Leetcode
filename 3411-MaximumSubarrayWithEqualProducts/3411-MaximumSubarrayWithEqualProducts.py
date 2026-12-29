# Last updated: 12/29/2026, 7:35:26 PM
class Solution:
    def maxLength(self, nums: List[int]) -> int:
        ans = 1
        for i in range(len(nums)):
            gcd = 0
            lcm = prod = 1
            for j in range(i,len(nums)):
                gcd = math.gcd(gcd,nums[j])
                lcm = math.lcm(lcm,nums[j])
                prod *= nums[j]
                if prod == gcd * lcm:
                    ans = max(ans,j-i+1)
        return ans

