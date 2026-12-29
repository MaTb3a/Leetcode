// Last updated: 12/29/2026, 8:36:05 PM
class Solution {
public:
    int minAddToMakeValid(string s) {
        int stk = 0, cntOpen = 0;
        for(auto it : s)
            it == '(' ? stk++ : (stk) ? stk-- : cntOpen++;
        return cntOpen + stk;
    }
};