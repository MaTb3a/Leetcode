// Last updated: 12/29/2026, 7:43:13 PM
class Solution {
public:
    int minimumPushes(string word) {
        vector<int>frq(26);
        for(char c : word)frq[c-'a']++;
        sort(word.begin(),word.end(),[&](char x,char y){
            return frq[x-'a'] > frq[y-'a'];
        });
        int ans = 0;
        string s ="";
        for(char c : word){
            if(s.find(c) == string::npos)s.push_back(c);
            ans+=s.find(c)/8+1;
        }
        return ans;
    }
};