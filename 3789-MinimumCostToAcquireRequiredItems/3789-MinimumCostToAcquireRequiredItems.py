# Last updated: 12/29/2026, 7:28:38 PM
class Solution:
    def minimumCost(self, cost1: int, cost2: int, costBoth: int, need1: int, need2: int) -> int:
        return min(max(need1,need2)*costBoth, (need1*cost1) + (need2*cost2),min(need1,need2)*costBoth + ((need1 - need2) * cost1 if (need1 >= need2) else (need2 - need1) * cost2))