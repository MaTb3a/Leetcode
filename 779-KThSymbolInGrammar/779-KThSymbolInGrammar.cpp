// Last updated: 12/29/2026, 8:41:12 PM
class Solution {
public:
   
    int kthGrammar(int n, int k) {
        int x = __builtin_popcount(k - 1);
        return x&1 ? 1 : 0;
    }
};