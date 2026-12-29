# Last updated: 12/29/2026, 8:48:50 PM
class Solution:
    def findMaxForm(self, strs: List[str], m: int, n: int) -> int:
        vals = []
        for x in strs :
            vals.append([x.count('0'),x.count('1')])
        @cache
        def solve(i,remM,remN):
            if remM < 0 or remN < 0:
                return -1111111111111
            if i == len(vals):
                return 0
            ret = solve(i+1,remM,remN)
            ret = max(ret,solve(i+1,remM-vals[i][0],remN-vals[i][1])+1)
            return ret
        
        return solve(0,m,n)