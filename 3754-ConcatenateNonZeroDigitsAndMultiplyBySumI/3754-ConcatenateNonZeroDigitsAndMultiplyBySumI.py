# Last updated: 12/29/2026, 7:28:50 PM
class Solution:
    def sumAndMultiply(self, n: int) -> int:
        x,s = 0,0
        for i in str(n):
            if i != '0':
                x = x * 10 + int(i)
                s+=int(i)
        return s*x