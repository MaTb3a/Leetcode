// Last updated: 12/29/2026, 7:31:20 PM
class Solution {
public:
    string processStr(string s) {
        string ans ="";
        for(char c : s){
            if(islower(c))ans+=c;
            else if(c == '*' && ans.size())ans.pop_back();
            else if(c == '#')ans = ans + ans;
            else if(c == '%')reverse(ans.begin(),ans.end());
        }
        return ans;
    }
};