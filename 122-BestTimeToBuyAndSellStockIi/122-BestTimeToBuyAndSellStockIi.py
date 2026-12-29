# Last updated: 12/29/2026, 9:00:32 PM
class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        
        return sum(prices[i] - prices[i-1] if prices[i] > prices[i-1] else 0 for i in range(1,len(prices)))
# Time Complexity: O(n) 
    
