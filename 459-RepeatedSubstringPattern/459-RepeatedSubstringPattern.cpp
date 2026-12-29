// Last updated: 12/29/2026, 8:49:13 PM
class Solution 
{
public:
    bool repeatedSubstringPattern(string s) 
    {
        string sh="";
        for(int i=0; i<s.size()/2; i++)
        {
           sh+=s[i];
           if(sh+s==s+sh)
           return 1;
        }
        return 0;
    }
};