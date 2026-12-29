// Last updated: 12/29/2026, 7:56:11 PM
class Solution {
public:
    string removeStars(string s) {
        string d="";
        for(auto t : s){
            if(t=='*'){
                if(d.size())d.pop_back();
            }
            else d+=t;
        }
        return d;
    }
};