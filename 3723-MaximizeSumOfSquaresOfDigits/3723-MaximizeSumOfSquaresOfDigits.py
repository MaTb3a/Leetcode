# Last updated: 12/29/2026, 7:29:21 PM
class Solution:
    def maxSumOfSquares(self, num: int, sum: int) -> str:
        if sum / 9 > num:
            return ""
        s = ""
        while len(s) < num and sum >= 9:
            s+='9'
            sum-=9
        
        if len(s) < num :
            s+=str(sum)
        
        while len(s) < num:
            s+='0'
        return s
