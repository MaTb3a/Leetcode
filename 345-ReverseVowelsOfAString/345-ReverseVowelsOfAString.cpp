// Last updated: 12/29/2026, 8:52:29 PM
class Solution {
public:
    bool ok(char c){
        return c=='a' || c=='e' || c=='i' || c=='o' || c=='u' || 
         c=='A' || c=='E' || c=='I' || c=='O' || c=='U';
    }
    string reverseVowels(string s) {
        vector<char>v;
        for(auto t : s)if(ok(t))v.push_back(t);
        for(int i=0;i<s.size();i++){
            if(ok(s[i])){
                s[i]=v.back();
                v.pop_back();
            }
        }
        return s;
        
    }
};