// Last updated: 12/29/2026, 7:47:27 PM
class Solution 
{
public:
    string sortVowels(string s)
    {
        int n=s.size();
        vector<int>v;
        for(int i=0; i<n; i++)
        {
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||
            s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
                v.push_back(s[i]);
        }
        sort(v.begin(), v.end());
        int sz=v.size(), cntr=0;
        string sh="";
        for(int i=0; i<n; i++)
        {
             if(cntr<sz&&s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||
            s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
            sh+=v[cntr], cntr++;
            else
            sh+=s[i];
        }
        return sh;
    }
};