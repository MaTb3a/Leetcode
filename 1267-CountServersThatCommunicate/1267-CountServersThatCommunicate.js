// Last updated: 12/29/2026, 8:26:55 PM
var countServers = function(grid) {
    const n = grid.length, m = grid[0].length;
    const row = Array(n).fill(0), col = Array(m).fill(0);
    let cnt = 0;

    // Count servers in each row and column
    for (let i = 0; i < n; i++) {
        for (let j = 0; j < m; j++) {
            if (grid[i][j]) {
                row[i]++;
                col[j]++;
            }
        }
    }

    // Count servers that can communicate
    for (let i = 0; i < n; i++) {
        for (let j = 0; j < m; j++) {
            if (grid[i][j] && (row[i] > 1 || col[j] > 1)) {
                cnt++;
            }
        }
    }

    return cnt;
};
