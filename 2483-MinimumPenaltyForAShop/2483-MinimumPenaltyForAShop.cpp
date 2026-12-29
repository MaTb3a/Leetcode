// Last updated: 12/29/2026, 7:53:16 PM
class Solution 
{
public:
    int bestClosingTime(string sh) 
    {
        int sz=sh.size();
        int cntr=0;
        for(int i=0; i<sz; i++)
        if(sh[i]=='Y')
        cntr++;
        int mn=cntr, ans=0;
        for(int i=0; i<sz; i++)
        {
            if(sh[i]=='Y')cntr--;
            else if(sh[i]=='N')cntr++;
            if(cntr<mn)
            mn=cntr, ans=i+1;
        }
        return ans;
    }
};