// Last updated: 12/29/2026, 9:04:43 PM
class Solution {
public:
    int lengthOfLastWord(string s) {
        while(s.size() && s.back()==' ')s.pop_back();
        int cnt = 0;
        while(s.size() && s.back()!=' ')cnt++,s.pop_back();
        return cnt;
    }
};