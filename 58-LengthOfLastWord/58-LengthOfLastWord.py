# Last updated: 12/29/2026, 9:04:38 PM
class Solution:
    def lengthOfLastWord(self, s: str) -> int:
       return len(s.strip().split(' ')[-1])