# Last updated: 12/29/2026, 8:40:43 PM
class Solution:
    def rotateString(self, s: str, goal: str) -> bool:
        return len(s) == len(goal) and goal in s + s