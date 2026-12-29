// Last updated: 12/29/2026, 8:40:38 PM
class Solution {
public:
    int numMatchingSubseq(string s, vector<string>& words) {
        int ans=0;
        unordered_map <string, int> mp;
        for (auto t : words)
            mp[t]++;
        
        for (auto t:mp)
        { 
            string str=t.first;
            int i=0,j=0;
            if (str.size()>s.size())
                continue;
            while (j<str.size())
            {
                if (i==s.size())
                    break;
                 if (s[i]==str[j])
            {
                 j++;
                 i++;
            }
                else 
                    i++;    
                if (j==str.size())
                    ans+=t.second;
            }
        }
        
        return ans;
    }
};