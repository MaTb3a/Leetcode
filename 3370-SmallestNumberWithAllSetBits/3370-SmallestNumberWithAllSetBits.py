# Last updated: 12/29/2026, 7:35:44 PM
class Solution:
    def smallestNumber(self, n: int) -> int:
        x = int(len(bin(n))-2)
        return (1<<x)-1