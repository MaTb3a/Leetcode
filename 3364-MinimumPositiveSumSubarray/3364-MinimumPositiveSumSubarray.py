# Last updated: 12/29/2026, 7:36:15 PM
class Solution:
    def minimumSumSubarray(self, nums: List[int], l: int, r: int) -> int:
    
        ans = float("inf")
        for n in range(l,r+1):
            s = 0
            for i in range(n):
                s+=nums[i]
            if s < ans and s > 0: 
                ans = s 
            
            for i in range(n,len(nums)):
                s -=nums[i-n]
                s +=nums[i]
                if s < ans and s > 0: 
                    ans = s
        return ans if ans != float("inf") else -1

                


        
                
                

            