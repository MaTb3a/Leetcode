# Last updated: 12/29/2026, 8:05:05 PM
class Solution:
    def minOperations(self, grid: List[List[int]], x: int) -> int:
        lst = [v for i in grid for v in i]
        n = len(lst)
       
        lst.sort()
        nth = lst[n//2]
        ans,mod = 0,lst[0]%x
        
        for val in lst:
            if val%x != mod:
                return -1
            ans += abs(val-nth)//x
        return ans 