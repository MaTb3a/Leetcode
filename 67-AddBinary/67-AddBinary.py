# Last updated: 12/29/2026, 9:04:01 PM
class Solution:
    def addBinary(self, a: str, b: str) -> str:
        return bin(int(a,2) + int(b,2))[2:]