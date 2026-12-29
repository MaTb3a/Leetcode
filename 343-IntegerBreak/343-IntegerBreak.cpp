// Last updated: 12/29/2026, 8:52:35 PM
class Solution {
public:
    
    int integerBreak(int n) {
        if(n==2)return 1;
        if(n==3)return 2;
        int ans2 = 1;
        while(n>4)ans2*=3,n-=3;
        if(n)ans2*=n;
        return ans2;
    }
};