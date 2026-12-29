// Last updated: 12/29/2026, 8:20:41 PM
class Solution {
public:
    bool isVowel(char c){
        return c =='a' || c == 'e' || c =='i' || c== 'o' || c == 'u';
    }
    int maxVowels(string s, int k) {
        int mx = 0,cnt = 0;
        for(int i=0;i<min((int)s.size(),k);i++){
            cnt+=isVowel(s[i]);
        }
        mx = cnt;
        for(int i = k; i < s.size() ; i++){
            cnt-=isVowel(s[i-k]);
            cnt+=isVowel(s[i]);
            mx=max(mx,cnt);
        }
        return mx;
    }
};