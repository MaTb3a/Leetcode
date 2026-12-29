// Last updated: 12/29/2026, 7:48:42 PM
class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        long long a = 0, b = 0;
        int n = A.size();

        vector<int>v(n);
        for(int i = 0 ; i < n;i++){
            a|=(1LL<<A[i]);
            b|=(1LL<<B[i]);
            v[i] = __builtin_popcountll((a&b));
        }
        return v;
    }
};