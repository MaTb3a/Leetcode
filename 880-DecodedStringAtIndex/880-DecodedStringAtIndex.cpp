// Last updated: 12/29/2026, 8:37:19 PM
class Solution {
public:
    string decodeAtIndex(string s, int k) {
    long long cntr=0;
    int sz=s.size();
    string sh="";
    for(int i=0;i<s.size();i++)
    {
       if(isdigit(s[i]))
        cntr*=(s[i]-'0');
      else
        cntr++;
    }
    for(int i=sz-1; i>=0; i--)
    {
        k%=cntr;
        if(!k&&isalpha(s[i]))
            return(sh+s[i]);
        if(isdigit(s[i]))
            cntr/=(s[i]-'0');
        else
            cntr--;
    }
    return sh;
    }
};