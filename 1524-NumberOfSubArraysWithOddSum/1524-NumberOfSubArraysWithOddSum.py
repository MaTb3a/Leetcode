# Last updated: 12/29/2026, 8:18:58 PM
import sys
from functools import cache

sys.setrecursionlimit(200000)
class Solution:
    def numOfSubarrays(self, arr: list[int]) -> int:
        mod = 1000000007
        
        @cache
        def solve(i: int, s: int) -> int:
            if i == len(arr):
                return 0
            
            newS = (s + arr[i]) % 2
            return (solve(i + 1, newS) + (newS & 1)) % mod

        total = 0

        for i in range(len(arr) - 1, -1, -1):
            total = (total + solve(i, 0)) % mod
            
        solve.cache_clear()  
        return total