// Last updated: 12/29/2026, 8:19:08 PM
class Solution {
public:
    int countOdds(int low, int high) {
        return ((high+1)>>1) - (low>>1) ;
    }
};