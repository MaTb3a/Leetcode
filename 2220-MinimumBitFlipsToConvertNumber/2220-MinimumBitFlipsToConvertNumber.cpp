// Last updated: 12/29/2026, 8:00:03 PM
class Solution {
public:
    int minBitFlips(int start, int goal) {       
        return __builtin_popcount((start^goal));
    }
};