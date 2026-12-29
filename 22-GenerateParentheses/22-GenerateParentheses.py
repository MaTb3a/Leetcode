# Last updated: 12/29/2026, 9:07:05 PM
class Solution:
    def generateParenthesis(self, n: int) -> list[str]:
        if n == 1:
            return ["()"]

        n -= 1
        res = []
        sz = n << 1
        mask = (1 << n) - 1

        while mask < 1 << sz:
            s = "("
            bal = 1

            for i in range(sz):
                b = (mask >> i) & 1
                bal += 1 - (b << 1)

                if bal < 0:
                    break

                s += chr(40 | b)

            if len(s) - 1 == sz:
                res.append(s + ")")

            c = mask & -mask
            r = mask + c
            mask = (((r ^ mask) >> 2) // c) | r

        return res
        