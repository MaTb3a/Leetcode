// Last updated: 12/29/2026, 8:25:17 PM
class Solution {
public:
    int removePalindromeSub(string s) {
        string d=s;
        reverse(d.begin(),d.end());
        if(s==d)return 1;
        return 2;
    }
};