// Last updated: 12/29/2026, 8:06:38 PM
class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int cnt = 0;
        for(string s : patterns)
            cnt+=word.find(s) != string::npos;
        return cnt;
    }
};