// Last updated: 12/29/2026, 8:38:58 PM
class Solution {
public:
    inline void solve(string &a,string &b){
        for(auto it : a){
            if(it=='#'){if(b.size())b.pop_back();}
            else b+=it;
        }
    }
    bool backspaceCompare(string s, string t) {
        string a="",b="";
        solve(s,a);
        solve(t,b);
        return a == b;
    }
};