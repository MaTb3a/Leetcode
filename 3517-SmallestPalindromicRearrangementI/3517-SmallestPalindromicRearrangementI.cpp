// Last updated: 12/29/2026, 7:33:31 PM
class Solution {
public:
    string smallestPalindrome(string s) {
        map<char,int>mp;
        for(char c : s)mp[c]++;
        string d= "";
        char c = '#';
        for(auto it : mp){
            if(it.second&1)c= it.first;
            d+=string(it.second/2,it.first);
        }
        string ans = d;
        if(c != '#')d+=c;
        reverse(d.begin(),d.end());
        ans+=d;
        return ans;
    }
};