# Last updated: 12/29/2026, 9:00:49 PM
from itertools import accumulate
class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        
        
        return max(sell - buy for sell, buy in zip(prices , accumulate(prices ,min)))


        

        
    
