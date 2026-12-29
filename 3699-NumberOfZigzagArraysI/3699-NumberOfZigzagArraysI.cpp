// Last updated: 12/29/2026, 7:30:51 PM
class Solution {
public:
    int zigZagArrays(int n, int l, int r) {
        int mod = 1e9 + 7;
        vector<vector<int>> dp(2, vector<int>(r + 2, 1)); 
        for (int i = n - 1; i >= 0; --i) {
            vector<vector<int>> next_dp(2, vector<int>(r + 2, 0));
            int suffix_sum = 0;
            for (int x = r; x >= l; --x) {
                if (x < r) {
                    suffix_sum = (suffix_sum + dp[0][x + 1]) % mod;
                }
                next_dp[1][x] = suffix_sum;
            }
            int prefix_sum = 0;
            for (int x = l; x <= r; ++x) {
                if (x > l) {
                    prefix_sum = (prefix_sum + dp[1][x - 1]) % mod;
                }
                next_dp[0][x] = prefix_sum;
            }
            dp = next_dp; 
        }
        return (dp[1][l] + dp[0][r]) % mod;
    }
};