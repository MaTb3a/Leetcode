# Last updated: 12/29/2026, 9:04:06 PM
class Solution:
    def plusOne(self, digits: List[int]) -> List[int]:
        return list(map(int,str(int(''.join(map(str,digits)))+1)))