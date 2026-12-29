// Last updated: 12/29/2026, 8:38:02 PM
class Solution {
public:
    int binaryGap(int n) {
        int mx=0,cnt = 0;
        bool start = 0;
        while(n){
            if(n&1){
                mx=max(mx,cnt);
                cnt = start =1;
            }
            else{
                if(start)cnt++;
            }
            n>>=1;
        }
        // 110
        return mx;
    }
};