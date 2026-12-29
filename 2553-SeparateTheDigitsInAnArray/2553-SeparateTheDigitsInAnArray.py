# Last updated: 12/29/2026, 7:51:29 PM
class Solution:
    def separateDigits(self, nums: List[int]) -> List[int]:
        ans = []
        for x in nums:
            tmp = []
            while x:
                tmp.append(x%10)
                x//=10
            ans+=tmp[::-1]
        return ans