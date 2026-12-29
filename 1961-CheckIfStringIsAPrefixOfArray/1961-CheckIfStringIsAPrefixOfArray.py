# Last updated: 12/29/2026, 8:06:54 PM
class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        k = 0
        for i in range(len(words)):
            for j in range(len(words[i])):
                if k < len(s) and words[i][j] == s[k]:
                    k+=1
                else :
                    return k == len(s) and (j == 0)
        return k == len(s)