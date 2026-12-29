# Last updated: 12/29/2026, 7:33:02 PM
class Solution:
    def minOperations(self, nums: List[int]) -> int:
        stk = []
        ans = 0
        for x in nums:
            while stk and stk[-1] > x:
                stk.pop()
            if x == 0:
                continue
            if not stk or stk[-1] < x:
                ans+=1
                stk.append(x)
        return ans