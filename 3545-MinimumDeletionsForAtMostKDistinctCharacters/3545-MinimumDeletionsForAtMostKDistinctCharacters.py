# Last updated: 12/29/2026, 7:32:00 PM
class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        mp = sorted(Counter(s).values(), reverse=True)
        return len(s) - sum(mp[:k])