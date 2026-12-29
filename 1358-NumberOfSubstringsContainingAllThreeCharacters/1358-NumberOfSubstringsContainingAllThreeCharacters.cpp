// Last updated: 12/29/2026, 8:24:53 PM
class Solution {
public:
    int numberOfSubstrings(string s) {
        int a=0,b=0,c=0, i = 0,n = s.size(),cnt = 0;
        for(int j = 0; j < n;j++){
            a+=s[j] == 'a';
            b+=s[j] == 'b';
            c+=s[j] == 'c';                
            while(a && b && c){
                a-=s[i] == 'a';
                b-=s[i] == 'b';
                c-=s[i] == 'c';
                cnt+=n-j;
                i++;
            }
        }

        return cnt;
    }
};