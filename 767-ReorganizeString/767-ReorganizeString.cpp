// Last updated: 12/29/2026, 8:41:35 PM
class Solution
{
public:
    bool static cmp(const pair<char, int>& p1, const pair<char, int>& p2)
    {
        return p1.second>p2.second;
    }
    string reorganizeString(string s)
    {
        map<char, int> mp;
        for(int i=0; i<s.size(); i++)
            mp[s[i]]++;
        vector<pair<char, int>>v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), cmp);
        int j=0;
        auto x=v[j];
        for(int i=0; i<s.size(); i+=2)
        {
            if(x.second==0 && j<v.size()-1)
            {
                j++;
                x=v[j];
            }
            s[i]=x.first;
            x.second--;
        }
        for(int i=1; i<s.size(); i+=2)
        {
            if(x.second==0 && j<v.size()-1)
            {
                j++;
                x=v[j];
            }
            s[i]=x.first;
            x.second--;
        }
        for(int i=0; i<s.size(); i++)
        {
            if(s[i]==s[i+1])
                return "";
        }
        return s;
    }
};