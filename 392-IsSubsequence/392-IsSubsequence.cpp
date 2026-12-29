// Last updated: 12/29/2026, 8:51:17 PM
class Solution 
{
public:
    bool isSubsequence(string s, string h) 
    {
        int sh=s.size(), hs=h.size(), cntr=0;
        for(int i=0; i<hs; i++)
        {
            if(cntr<sh)
            {
                if(s[cntr]==h[i])
                    cntr++;
            }
        }
        if(cntr==sh)
        return 1;
        else
        return 0;       
    }
};