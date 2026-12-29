// Last updated: 12/29/2026, 7:40:23 PM
class Solution {
public:
    string clearDigits(string s) {
        int j = 0;
        for(int i = 0 ; i < s.size();i++)
            (isdigit(s[i]) && (j > 0)) ? --j :  s[j++] = s[i];
        s.resize(j);
        return s;
    }
};