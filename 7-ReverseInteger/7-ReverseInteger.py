# Last updated: 12/29/2026, 9:08:01 PM
class Solution:
    def reverse(self, x: int) -> int:
        s = str(x)
        s = s[::-1]
        
        x = str(int(pow(2,31)))
        if s[-1] == '-':
            s = s[:-1:]
            if(len(s) < len(x)):
                return -int(s)
            elif(len(s) > len(x)):
                return 0
            for i in range(min(len(x),len(s))):
                if s[i] < x[i]:
                    return -int(s)
                elif s[i] > x[i]:
                    return 0
            return -int(s)
        
        if(len(s) < len(x)):
                return int(s)
        elif(len(s) > len(x)):
                return 0
        for i in range(min(len(x),len(s))):
                if s[i] < x[i]:
                    return int(s)
                elif s[i] > x[i]:
                    return 0
        return 0