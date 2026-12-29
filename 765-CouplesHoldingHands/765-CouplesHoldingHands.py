# Last updated: 12/29/2026, 8:42:06 PM
class Solution:
    def minSwapsCouples(self, row: List[int]) -> int:
        mp = {}
        for i in range(len(row)):
            mp[row[i]] = i

        cnt = 0
        for i in range(0,len(row),2):
            x = row[i]
            y = row[i+1]
            need = x^1
            if y != need:
                idx = mp[need]
                row[i+1],row[idx] = row[idx],row[i+1]
                mp[y] = idx
                cnt+=1
            
        return cnt

                