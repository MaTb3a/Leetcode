// Last updated: 12/29/2026, 7:46:48 PM
class Solution {
public:
    bool check(string &s1,string &s2,int idx){
        unordered_map<char,int>mp1,mp2;
        for(int i = idx ; i < s1.size();i+=2){
            mp1[s1[i]]++;
            mp2[s2[i]]++;
        }
        return mp1 == mp2;
    }
    bool checkStrings(string s1, string s2) {
        return check(s1,s2,0) && check(s1,s2,1);
    }
};