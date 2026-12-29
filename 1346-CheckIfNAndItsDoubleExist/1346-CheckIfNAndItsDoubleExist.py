# Last updated: 12/29/2026, 8:24:40 PM
class Solution:
    def checkIfExist(self, arr):
        seen = set()
        for num in arr:
            if num * 2 in seen or (num % 2 == 0 and num // 2 in seen):
                return True
            seen.add(num)
        return False
