# Last updated: 12/29/2026, 7:43:15 PM
class Solution:
    def minimumPushes(self, word: str) -> int:
        return sum(i // 8 + 1 for i in range(len(word)))