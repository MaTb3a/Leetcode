# Last updated: 12/29/2026, 7:36:58 PM
class Solution:
    def smallestNumber(self, n: int, t: int) -> int:
        while True:
            def prod(n):
                p = 1
                while n:
                    p = p * (n%10)
                    n//=10
                return p%t == 0
            
            if prod(n):
                return n
            n+=1
        
