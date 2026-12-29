// Last updated: 12/29/2026, 8:46:53 PM
class Solution {
public:
    string reverseWords(string s) 
    {
        stringstream str(s);
        string sh, hs="";
        bool hehe=0;
        while(str>>sh)
        {
            reverse(sh.begin(), sh.end());
            if(hehe)
                hs+=" ";
            hehe=1;
            hs+=sh;
        }    
        return hs;   
    }
};