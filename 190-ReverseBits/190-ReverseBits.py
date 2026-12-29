# Last updated: 12/29/2026, 8:57:35 PM
class Solution:
    def reverseBits(self, n: int) -> int:
        ans = 0
        for i in range(31,-1,-1):
            if n % 2:
                ans += 1<<i
            n = n //2
        return ans
       