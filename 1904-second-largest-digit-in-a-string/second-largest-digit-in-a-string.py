class Solution:
    def secondHighest(self, d: str) -> int:
        f = s = -1
        for c in d:
            if c.isdigit():
                x = int(c)
                if x > f:
                    s =f
                    f = x   
                elif x > s and x != f:
                    s =x
        return s