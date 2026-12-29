// Last updated: 12/29/2026, 8:11:35 PM
class Solution {
public:
    bool checkOnesSegment(string s) {
        for(int i = 1 ; i < s.size();i++){
            if(s[i] == '1' && s[i-1] == '0')return false;
        }
        return true;
    }
};