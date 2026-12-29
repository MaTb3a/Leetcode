// Last updated: 12/29/2026, 8:32:24 PM
class Solution {
public:
    int countCharacters(vector<string>& words, string chars) 
    {
        map<char, int>mp;
        map<char, int>mpp;
        for(auto ch:chars)
            mp[ch]++;
        int n=words.size();
        int sum=0;
        for(int i=0; i<n; i++)
        {
            mpp=mp;
            int cntr=0;
            for(int j=0; j<words[i].size(); j++)
            {
                if(mpp[words[i][j]])
                    mpp[words[i][j]]--, cntr++;
            }
            if(cntr==words[i].size())
                sum+=words[i].size();
        }
        return sum;
    }
};