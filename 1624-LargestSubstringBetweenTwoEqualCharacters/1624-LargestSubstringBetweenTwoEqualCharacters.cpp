// Last updated: 12/29/2026, 8:15:57 PM
class Solution 
{
public:
    int maxLengthBetweenEqualCharacters(string s) 
    {
        map<int, int>mp;
        int n=s.size(), mx=INT_MIN, sh=0;
        for(int i=0; i<n; i++)
        {
            if(mp[s[i]])
            mx=max(mx, i-mp[s[i]]), sh=1;
            if(!mp[s[i]])
                mp[s[i]]=i+1;
        }
        if(sh)
            return mx;
        return -1;   
    }
};