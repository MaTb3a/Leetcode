# Last updated: 12/29/2026, 8:45:25 PM
class Solution:
    def findErrorNums(self, nums: List[int]) -> List[int]:
        miss,dub = -1,-1
        frq = [0 for _ in range(len(nums)+1)]

        for i in range(len(nums)):
            frq[nums[i]] +=1 
        
            
        for i in range(len(nums)):
            if frq[i+1] == False:
                miss = i+1
            if frq[i+1] == 2:
                dub = i+1
        
        return [dub,miss]
            
          

