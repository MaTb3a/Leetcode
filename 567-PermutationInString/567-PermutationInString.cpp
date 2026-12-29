// Last updated: 12/29/2026, 8:46:51 PM
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size())return false;
        vector<int>frq1(26),frq2(26);
        for(int i = 0 ; i < s1.size();i++){
            frq1[s1[i]-'a']++;
            frq2[s2[i]-'a']++;
        }
        for(int i = s1.size(); i < s2.size();i++){
            if(frq1 == frq2)return true;
            frq2[s2[i - s1.size()]-'a']--;
            frq2[s2[i]-'a']++;
        }
        return frq1 == frq2;
    }
};