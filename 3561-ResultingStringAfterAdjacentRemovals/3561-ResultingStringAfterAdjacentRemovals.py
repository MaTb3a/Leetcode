# Last updated: 12/29/2026, 7:32:11 PM
class Solution:
    def resultingString(self, s: str) -> str:
        stk = []
        for c in s:
            if len(stk) == 0:
                stk.append(c)
            else:
                if abs(ord(c) - ord(stk[-1])) == 1 or (stk[-1] == 'a' and c == 'z') or (c == 'a' and stk[-1] == 'z'):
                    stk.pop()
                else:
                    stk.append(c)
        return ''.join(stk)