# Last updated: 12/29/2026, 8:51:33 PM
class Solution:
    def canConstruct(self, ransomNote: str, magazine: str) -> bool:
        frq = Counter(magazine)
        for c in ransomNote:
            if frq[c] == 0:
                return False
            frq[c]-=1
        return True