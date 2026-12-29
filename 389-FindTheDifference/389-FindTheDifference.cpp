// Last updated: 12/29/2026, 8:51:18 PM
class Solution {
public:
    char findTheDifference(string s, string t) {
        s+=t;
        int c = 0;
        for(auto t : s)c^=t;
        return c;

    }
};