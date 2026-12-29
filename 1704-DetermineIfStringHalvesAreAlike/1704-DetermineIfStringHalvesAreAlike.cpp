// Last updated: 12/29/2026, 8:13:36 PM
class Solution {
public:
    bool halvesAreAlike(string s) 
    {
        string sh="", hs="";
        int n=s.size(), cntr1=0, cntr2=0;
        for(int i=0; i<n/2; i++)
            s[i]=tolower(s[i]), (s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')?cntr1++:cntr1;
        for(int i=n/2; i<n; i++)
            s[i]=tolower(s[i]), (s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')?cntr2++:cntr2;
        return(cntr1==cntr2);
    }
};