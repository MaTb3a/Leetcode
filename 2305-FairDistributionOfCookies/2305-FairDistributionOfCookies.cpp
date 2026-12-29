// Last updated: 12/29/2026, 8:26:13 PM
#include <climits>
class Solution {
public:
    int ans = 1e9;
    vector<int> v;
     void backtrack(int idx ,vector<int>& cookies, int k) {
        if (idx == cookies.size()) {
            int max = *max_element(v.begin(),v.end());
            ans = min(ans, max);
            return;
        }
        for (int i = 0; i < k; i++) {
            v[i] += cookies[idx];
            backtrack(idx + 1, cookies, k);
            v[i] -= cookies[idx];
        }
    }
    int distributeCookies(std::vector<int>& cookies, int k) {
        v.resize(k);
        backtrack(0, cookies, k);
        return ans;
    }
    
   
};