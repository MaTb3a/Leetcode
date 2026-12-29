# Last updated: 12/29/2026, 8:54:11 PM
class Solution:
    def findDuplicate(self, nums: List[int]) -> int:
        return (sum(nums) - sum(set(nums))) // (len(nums) - len(set(nums)))


      
        