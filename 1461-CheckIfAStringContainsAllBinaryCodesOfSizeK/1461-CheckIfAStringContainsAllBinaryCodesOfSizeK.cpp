// Last updated: 12/29/2026, 8:21:01 PM
class Solution {
public:
    bool hasAllCodes(string s, int k) {
        if(k > s.size())return false;
        unordered_set<string>st;
        for(int i = 0 ; i < s.size()-k+1;i++)
            st.insert(s.substr(i,k));
        return st.size() == 1<<k;
    }
};