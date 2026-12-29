# Last updated: 12/29/2026, 7:48:45 PM
class Solution:
    def doesValidArrayExist(self, derived: list[int]) -> bool:
        return sum(derived) % 2 == 0
