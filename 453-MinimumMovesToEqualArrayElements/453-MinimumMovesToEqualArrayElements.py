# Last updated: 12/29/2026, 8:49:27 PM
class Solution:
    def minMoves(self, nums: list[int]) -> int:
        """
          move |  min  |  sum
          -----+-------+-----------------
            0  |   M   |  S
            1  | M + 1 |  S + (n - 1)
            ...|  ...  |  ...
            k  | M + k |  S + k * (n - 1)

            
            (M + k) * n   = S + k * (n - 1)
            M * n + k * n = S + k * n - k
            k = S - M * n = sum(nums) - min(nums) * len(nums)

        """
        return sum(nums) - len(nums)*min(nums)