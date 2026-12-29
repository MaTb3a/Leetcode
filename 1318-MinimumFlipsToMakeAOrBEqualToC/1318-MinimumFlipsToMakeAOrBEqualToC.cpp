// Last updated: 12/29/2026, 8:25:48 PM
class Solution {
public:
    
    int minFlips(int a, int b, int c) {
        int cnt = 0;
        while(c){
            if(c&1) cnt+=(!(a&1) && !(b&1));
            
            else {
                if((a&1) == (b&1))cnt+=2*(a&1);
                
                else cnt++;
            }
            
            a>>=1;b>>=1;c>>=1;
        }
        while(b)cnt+=(b&1),b>>=1;
        while(a)cnt+=(a&1),a>>=1;
        return cnt;
    }
};