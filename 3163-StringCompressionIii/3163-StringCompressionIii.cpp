// Last updated: 12/29/2026, 7:39:57 PM
class Solution {
public:
    string compressedString(string s) {
        string comp;
        int cnt = 1,n = s.size();
        for(int i = 0 ; i < n ;i++){
            if(i+1< n && s[i] == s[i+1] && cnt < 9)cnt++;
            else{
                comp.push_back(cnt+'0');
                comp.push_back(s[i]);
                cnt = 1;
            }
        }
        return comp;
    }
};