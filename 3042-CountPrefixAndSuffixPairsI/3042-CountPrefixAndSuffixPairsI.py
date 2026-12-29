# Last updated: 12/29/2026, 7:42:57 PM
class Solution:
    def isPrefixAndSuffix(self, a: str, b: str) -> bool:
        if len(a) > len(b):
            return False
        return b[:len(a)] == a and b[-len(a):] == a

    def countPrefixSuffixPairs(self, words: list[str]) -> int:
        count = 0
        for i in range(len(words)):
            for j in range(i + 1, len(words)):
                if self.isPrefixAndSuffix(words[i], words[j]):
                    count += 1
        return count
