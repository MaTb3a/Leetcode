// Last updated: 12/29/2026, 8:05:21 PM
class Solution 
{
public:
    bool winnerOfGame(string colors) 
    {
        int alice=0, bob=0, a=0, b=0, n=colors.size();
        for(int i=0; i<n; i++)
        {
            if(colors[i]=='A')
            a++;
            if((i==n-1&&a)||colors[i]=='B')
            {
                if(a-2>=0)
                alice+=a-2;
                a=0;
            }
        }   
        for(int i=0; i<n; i++)
        {
            if(colors[i]=='B')
            b++;
            if((i==n-1&&b)||colors[i]=='A')
            {
                if(b-2>=0)
                bob+=b-2;
                b=0;
            }
        }
        //cout<<alice<<" "<<bob;
        if(alice>bob)
        return 1;
        else 
        return 0;    
    }
};