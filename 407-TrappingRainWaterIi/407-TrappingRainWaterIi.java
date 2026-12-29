// Last updated: 12/29/2026, 8:50:48 PM
import java.util.*;

class Solution {
    public int trapRainWater(int[][] heightMap) {
        int n = heightMap.length, m = heightMap[0].length;
        boolean[][] visited = new boolean[n][m];
        PriorityQueue<int[]> pq = new PriorityQueue<>(Comparator.comparingInt(a -> a[0]));
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (i == 0 || j == 0 || i == n - 1 || j == m - 1) {
                    pq.add(new int[]{heightMap[i][j], i, j});
                    visited[i][j] = true;
                }
            }
        }
        
        int ans = 0, level = 0;
        int[] directions = {-1, 0, 1, 0, -1};
        
        while (!pq.isEmpty()) {
            int[] top = pq.poll();
            int height = top[0], x = top[1], y = top[2];
            level = Math.max(level, height);
            for (int i = 0; i < 4; i++) {
                int nx = x + directions[i], ny = y + directions[i + 1];
                if (nx >= 0 && ny >= 0 && nx < n && ny < m && !visited[nx][ny]) {
                    visited[nx][ny] = true;
                    ans += Math.max(0, level - heightMap[nx][ny]);
                    pq.add(new int[]{heightMap[nx][ny], nx, ny});
                }
            }
        }
        
        return ans;
    }
}
