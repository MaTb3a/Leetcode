# Last updated: 12/29/2026, 7:59:07 PM
class Solution:
    def digitSum(self, s: str, k: int) -> str:
        while len(s) > k :
            s= ''.join(str(sum(map(int,g))) for g in batched(s,k))
        return s