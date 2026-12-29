// Last updated: 12/29/2026, 8:54:56 PM
class Solution 
{
public:
    bool isAnagram(string s, string t) 
    {
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        return(s==t);
    }
};