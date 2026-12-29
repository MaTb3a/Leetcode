# Last updated: 12/29/2026, 8:48:36 PM
class Solution:
    def predictTheWinner(self, nums: List[int]) -> bool:
        @cache
        def solve(i,j):
            if i > j:
                return 0
            ret = float('-inf')
            pick_left = nums[i] - solve(i + 1, j)  
            pick_right = nums[j] - solve(i, j - 1)

          
            return max(pick_left, pick_right)
        return solve(0,len(nums)-1) >= 0

