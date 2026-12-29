# Last updated: 12/29/2026, 8:54:01 PM
class Solution:
    def wordPattern(self, pattern: str, s: str) -> bool:
        mp1 = defaultdict(int)
        mp2 = defaultdict(int)
        lst = s.split(' ')
        if len(lst) != len(pattern):
            return False
        for i in range(len(lst)):
            if mp1[pattern[i]] != mp2[lst[i]]:
                return False
            mp1[pattern[i]] = i+1
            mp2[lst[i]] = i+1
        return True
        