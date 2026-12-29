# Last updated: 12/29/2026, 7:31:11 PM
class Solution:
    def uniquePaths(self, grid: List[List[int]]) -> int:
        MOD = 10**9 + 7
        m, n = len(grid), len(grid[0])

        # f[i][j][0]: enter (i, j) by moving down
        # f[i][j][1]: enter (i, j) by moving right
        f = [[[0, 0] for _ in range(n)] for _ in range(m)]
        f[0][0][0] = 1

        for i in range(m):
            for j in range(n):
                if i > 0:
                    if grid[i - 1][j] == 0:
                        f[i][j][0] = f[i - 1][j][0] + f[i - 1][j][1]
                    else:
                        f[i][j][0] = f[i - 1][j][1]
                    f[i][j][0] %= MOD

                if j > 0:
                    if grid[i][j - 1] == 0:
                        f[i][j][1] = f[i][j - 1][0] + f[i][j - 1][1]
                    else:
                        f[i][j][1] = f[i][j - 1][0]
                    f[i][j][1] %= MOD

        return (f[m - 1][n - 1][0] + f[m - 1][n - 1][1]) % MOD