# Last updated: 12/29/2026, 7:45:05 PM
class Solution:
    @cache
    def solve(self,i,lst,l,s):
        if i == len(s):
            return 0
        ret = float("inf")
        if s[i] == lst:
            if l == 1:
                ret=min(ret,self.solve(i+1,s[i],0,s))
            else:
                ret=min(ret,self.solve(i+1,s[i],1,s)+1)
                ret=min(ret,self.solve(i+1,lst,1,s))
                
        else:
            if l == 1:
                ret=min(ret,self.solve(i+1,s[i],0,s)+1)
            else:
                ret=min(ret,self.solve(i+1,s[i],1,s))

            
        return ret

    def minChanges(self, s: str) -> int:
        
        return self.solve(1,s[0],1,s)


            
