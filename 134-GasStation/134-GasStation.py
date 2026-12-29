# Last updated: 12/29/2026, 8:59:42 PM
class Solution:
    def canCompleteCircuit(self, gas: List[int], cost: List[int]) -> int:
        if sum(gas) < sum(cost):
            return -1
        start,tank = 0,0
        for i in range(len(gas)):
            tank +=gas[i] - cost[i]
            if tank < 0:
                tank = 0
                start = i+1
        return start
