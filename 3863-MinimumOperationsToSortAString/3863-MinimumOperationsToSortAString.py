# Last updated: 12/29/2026, 7:28:19 PM
class Solution:

    def solve(self,s,f):
        if f == False:
            a = s[:-1]
            b = ''.join(sorted(a)) + str(s[-1])
            c = b[1:]
            return str(b[0]) + ''.join(sorted(c))
        else :
            a = s[1:]
            b = s[0] + ''.join(sorted(a))
            c = b[:-1]
            return ''.join(sorted(c)) + str(b[-1])
            
        return "-1"


    def minOperations(self, s: str) -> int:
        ss = ''.join(sorted(s))
      

        if len(s) == 2 and s != ss:
            return -1

        if s == ss:
            return 0
        
        rv = s[::-1]

       
        a = s[1:]
        b = s[:-1]
        a = ''.join(sorted(a))
        b = ''.join(sorted(b))

        if str(s[0])+a == ss or b+str(s[-1]) == ss:
            return 1
        
       

      
        if self.solve(s,1) == ss or self.solve(s,0) == ss:
            return 2
        
        return 3