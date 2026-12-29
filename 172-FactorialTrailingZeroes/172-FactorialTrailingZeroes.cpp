// Last updated: 12/29/2026, 8:57:57 PM
class Solution {
public:
    int trailingZeroes(int n) {
        int x = 0;
        while(n)x+=n/5,n/=5;
        return x;

    }
};