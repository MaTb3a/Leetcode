# Last updated: 12/29/2026, 8:04:13 PM
class Solution:
    def possiblyEquals(self, s1: str, s2: str) -> bool:
        n,m = len(s1),len(s2)
        @cache
        def solve(i,j,diff):
            
            if i == n and j == m:
                return diff == 0 
          
            
            ret = False
            if i < n and j < m and s1[i].isalpha() and diff == 0 and s1[i] == s2[j]:
                ret=ret or solve(i+1,j+1,diff)
            
            if i < n and s1[i].isdigit():
                num = 0
                for k in range(i,n):
                    if s1[k].isdigit():
                        num = num *10 + int(s1[k])
                        ret = ret or solve(k+1,j,diff+num)
                    else :
                        break
             
            
            if j < m and s2[j].isdigit():
               num = 0
               for k in range(j,m):
                    if s2[k].isdigit():
                        num = num * 10 + int(s2[k])
                        ret = ret or solve(i,k+1,diff-num)
                    else:
                        break
                    

            if diff > 0 and j < m and s2[j].isalpha():
                ret = ret or solve(i,j+1,diff-1)
            if diff < 0 and i < n and s1[i].isalpha():
                ret = ret or solve(i+1,j,diff+1)
            return ret
        return solve(0,0,0)            