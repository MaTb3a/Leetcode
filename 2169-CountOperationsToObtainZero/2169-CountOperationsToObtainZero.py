# Last updated: 12/29/2026, 8:00:54 PM
class Solution:
    def countOperations(self, num1: int, num2: int) -> int:
        cnt = 0 
        while num1 and num2:
            if num1 >= num2:
                num1-=num2
            else:
                num2-=num1
            cnt+=1
        return cnt