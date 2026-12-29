// Last updated: 12/29/2026, 7:53:11 PM
class Solution {
public:
    bool isCircularSentence(string sentence) {
        for(int i = 0; i < sentence.size();i++)
            if(sentence[i]==' ' && sentence[i-1] != sentence[i+1])return false;
        return sentence[0] == sentence.back();
    }
};