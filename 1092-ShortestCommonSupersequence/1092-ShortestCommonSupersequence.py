# Last updated: 12/29/2026, 8:31:40 PM
class Solution:
    def shortestCommonSupersequence(self, a: str, b: str) -> str:
        n, m = len(a), len(b)
        dp = [[0] * (m + 1) for _ in range(n + 1)]
        
        for j in range(m):
            dp[n][j] = m - j
        for i in range(n):
            dp[i][m] = n - i
        
        for i in range(n - 1, -1, -1):
            for j in range(m - 1, -1, -1):
                if a[i] == b[j]:
                    dp[i][j] = dp[i + 1][j + 1] + 1
                else:
                    dp[i][j] = min(dp[i + 1][j], dp[i][j + 1]) + 1
        
        ans = []
        i, j = 0, 0
        while i < n and j < m:
            if a[i] == b[j] and dp[i][j] == dp[i + 1][j + 1] + 1:
                ans.append(a[i])
                i += 1
                j += 1
            elif dp[i][j] == dp[i + 1][j] + 1:
                ans.append(a[i])
                i += 1
            else:
                ans.append(b[j])
                j += 1
        
        ans.append(b[j:])
        ans.append(a[i:])
        
        return ''.join(ans)