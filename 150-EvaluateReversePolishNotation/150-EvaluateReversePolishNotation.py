# Last updated: 12/29/2026, 8:58:45 PM
class Solution:
    def evalRPN(self, tokens: list[str]) -> int:
        stk = []
        for t in tokens:
            if t in "+-*/":
                b = stk.pop()
                a = stk.pop()
                if t == '+':
                    stk.append(a+b)
                elif t == '-':
                    stk.append(a-b)
                elif t == '*':
                    stk.append(a*b)
                else:
                    stk.append(int(a/b))
            else :
                stk.append(int(t))
        return stk[0]
