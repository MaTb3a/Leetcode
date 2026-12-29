// Last updated: 12/29/2026, 8:13:59 PM
class Solution 
{
public:
    int totalMoney(int n) 
    {   
        int sh=n/7, sum=0, hs=0, cntr=0;
        for(int i=0; i<sh; i++)
            sum+=28+hs, hs+=7, cntr++;
        int s=n%7;
        sum+=s*(s+1)/2;
        for(int i=0; i<s; i++)
            sum+=cntr;
        return sum;
    }
};