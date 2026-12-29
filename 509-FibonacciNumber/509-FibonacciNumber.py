# Last updated: 12/29/2026, 8:34:29 PM
class Solution:
    def fib(self, n: int) -> int:
        @cache
        def fibb(n):
            if(n<2):
                return n
            return fibb(n-1)+fibb(n-2)
        return fibb(n)