# Last updated: 12/29/2026, 9:05:44 PM
class Solution:
    def jump(self, nums: list[int]) -> int:
        n = len(nums)
        curTicket,bestTicket,cost = 0,0,0
        for i in range(n-1):
            bestTicket = max(bestTicket,i+nums[i])
            if curTicket == i:
                cost+=1
                curTicket = bestTicket
        return cost
            


        