# Last updated: 12/29/2026, 8:02:27 PM
class Solution:
    def getDescentPeriods(self, prices: List[int]) -> int:
        cnt = 1
        c = 0
        for i in range(1,len(prices)):
            if (prices[i] - prices[i-1] == -1):
                c+=1
            else:
                c =0
            cnt+=1+c

        return cnt