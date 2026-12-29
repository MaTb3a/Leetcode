// Last updated: 12/29/2026, 9:04:24 PM
class Solution {
public:
    int uniquePaths(int m, int n) {
        long long path = 1;
        for (int i = n; i < (m + n - 1); i++) {
            path *= i;
            path /= (i - n + 1);
        }
        return path;
    }
};