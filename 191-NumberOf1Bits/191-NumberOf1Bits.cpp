// Last updated: 12/29/2026, 8:57:39 PM
class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;
        while(n)cnt+=n&1,n>>=1;
        return cnt;
    }
};