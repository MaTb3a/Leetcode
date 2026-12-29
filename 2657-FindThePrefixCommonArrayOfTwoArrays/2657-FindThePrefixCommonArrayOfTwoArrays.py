# Last updated: 12/29/2026, 7:48:34 PM
class Solution:
    def findThePrefixCommonArray(self, A: List[int], B: List[int]) -> List[int]:
        ans = [0] * len(A)
        a = 0
        b = 0
        for i in range(len(A)):
            a|=1<<A[i]
            b|=1<<B[i]
            ans[i] = (a&b).bit_count()
        return ans