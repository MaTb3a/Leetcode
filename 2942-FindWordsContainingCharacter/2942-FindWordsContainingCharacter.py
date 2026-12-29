# Last updated: 12/29/2026, 7:44:58 PM
class Solution:
    def findWordsContaining(self, words: List[str], x: str) -> List[int]:
        return [i for i,w in enumerate(words) if x in w]