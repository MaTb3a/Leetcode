# Last updated: 12/29/2026, 8:21:02 PM
class Solution:
    def isPrefixOfWord(self, sentence: str, searchWord: str) -> int:
        idx = 1
        words = sentence.split()
        for word in words:
            if word.startswith(searchWord):
                return idx
            idx += 1
        return -1
