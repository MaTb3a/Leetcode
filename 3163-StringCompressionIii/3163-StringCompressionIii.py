# Last updated: 12/29/2026, 7:39:53 PM
class Solution:
    def compressedString(self, word: str) -> str:
        comp = ''
        cnt , n = 1, len(word)
        for i in range(n):
            if i+1 < n and word[i] == word[i+1] and cnt < 9:
                cnt+=1
            else :
                comp+=str(cnt)+word[i]
                cnt = 1
        return comp

