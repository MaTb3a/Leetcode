// Last updated: 12/29/2026, 8:12:28 PM
class Solution {
public:
    int countHomogenous(string s) {
        long long cnt = 0,len = 0;
        s+='#';
        for(int i = 0;i<s.size()-1;i++){
            if(s[i]!=s[i+1]){
                len++;
                cnt+=(len*(len+1))/2;
                len=0;
                cnt%=1000000007;
            }
            else len++;
        }
        return cnt;
    }
};