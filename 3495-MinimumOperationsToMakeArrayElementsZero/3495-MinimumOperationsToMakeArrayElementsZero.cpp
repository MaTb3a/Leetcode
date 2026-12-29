// Last updated: 12/29/2026, 7:34:56 PM
class Solution {
public:
    long get(int num) {
        int i = 1;
        int base = 1;
        long cnt = 0;
        while (base <= num) {
            cnt += 1ll * (i + 1) / 2 * (min(base * 2 - 1, num) - base + 1);
            i++;
            base *= 2;
        }
        return cnt;
    }
    long long minOperations(vector<vector<int>>& queries) {
        long res = 0;
        for (auto& q : queries) {
            res += (get(q[1]) - get(q[0] - 1) + 1) / 2;
        }
        return res;
    }
};