# Last updated: 12/29/2026, 7:53:04 PM
class Solution:
    def isCircularSentence(self, sentence: str) -> bool:
        for i in range(0,len(sentence)):
            if sentence[i] == ' ' and sentence[i-1] != sentence[i+1]:
                return False
        return sentence[0] == sentence[-1]