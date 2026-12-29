// Last updated: 12/29/2026, 8:55:27 PM
class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n >0 && !(n&(n-1));
    }
};