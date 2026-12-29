// Last updated: 12/29/2026, 8:52:38 PM
class Solution {
public:
    void reverseString(vector<char>& s) {
        for(int i=0;i<s.size()/2;i++)swap(s[i],s[s.size()-1-i]);
    }
};