// Last updated: 12/29/2026, 8:28:11 PM
class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int, int> dp;
        int answer = 1;
        
        for (int a : arr) {
            int x = dp.count(a - difference) ? dp[a - difference] : 0;
            dp[a] = x + 1;
            answer = max(answer, dp[a]);
        }
        
        return answer;
    }
};