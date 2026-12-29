// Last updated: 12/29/2026, 8:14:44 PM
class Solution {
public:
    int minMoves(vector<int>& nums, int limit) {
        int n = nums.size();
        vector<int> d(2 * limit + 2, 0);

        for (int i = 0; i < n / 2; i++) {
            int a = min(nums[i], nums[n - 1 - i]);
            int b = max(nums[i], nums[n - 1 - i]);
            d[1 + a]       -= 1;
            d[limit + b + 1] += 1;
            d[a + b]     -= 1;
            d[a + b + 1] += 1;
        }

        int ans = n, running = 0;
        for (int T = 2; T <= 2 * limit; T++) {
            running += d[T];
            ans = min(ans, n + running);
        }
        return ans;
    }
};