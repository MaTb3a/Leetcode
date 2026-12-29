# Last updated: 12/29/2026, 9:05:19 PM
class Solution:
    def groupAnagrams(self, strs: list[str]) -> list[list[str]]:
        mp = defaultdict(list)
        for s in strs:
            d = "".join(sorted(s))
            mp[d].append(s)
            
              
        return list(mp.values())