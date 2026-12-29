# Last updated: 12/29/2026, 7:58:29 PM
class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: list[list[str]]) -> bool:
        mp = defaultdict(set)
        for [a,b] in mappings:
            mp[a].add(b)
        
        for i in range(len(s)):
            j = 0
            while j < len(sub) and i+j < len(s):
                if s[i+j] == sub[j] or (s[i+j] in mp[sub[j]]):
                    j+=1
                    
                else:
                    break

            if j == len(sub):
                return True
        return False
                
