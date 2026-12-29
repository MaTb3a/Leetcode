# Last updated: 12/29/2026, 8:27:44 PM
class Solution:
    def removeAnagrams(self, words: List[str]) -> List[str]:
        i = 1
        while i < len(words):
            if sorted(words[i]) == sorted(words[i-1]):
                words.pop(i)
            else:
                i+=1
        return words
