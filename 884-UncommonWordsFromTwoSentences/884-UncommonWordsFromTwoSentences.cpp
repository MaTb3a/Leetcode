// Last updated: 12/29/2026, 8:37:10 PM
class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        unordered_map<string,int>mp;
        stringstream ss(s1 + " "  +s2);
        while(ss>>s1)mp[s1]++;
        vector<string>v;
        for(auto it : mp){
            if(it.second == 1)v.push_back(it.first);
        }
        return v;
    }
};