# Last updated: 12/29/2026, 8:58:44 PM
class Solution:
    def reverseWords(self, s: str) -> str:
        return ' '.join(reversed(s.strip().split()))
