# Last updated: 12/29/2026, 8:43:47 PM
class Solution(object):
    def countBinarySubstrings(self, s):
        ans,zero,one = 0,0,0
        pzero,pone,i =0,0,0
        while i < len(s):
            while i < len(s) and s[i] == '0' :
                zero+=1
                i+=1
            ans+=min(one,zero)
            one = 0
            while i < len(s) and s[i] == '1' :
                one+=1
                i+=1
            ans+=min(one,zero)
            zero = 0

                
        return ans
                