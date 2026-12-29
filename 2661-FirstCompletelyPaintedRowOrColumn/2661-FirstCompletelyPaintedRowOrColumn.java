// Last updated: 12/29/2026, 7:50:43 PM
import java.util.*;

class Solution {
    public int firstCompleteIndex(int[] arr, int[][] mat) {
        int n = mat.length, m = mat[0].length;
        int[] idx = new int[arr.length + 1];

        for (int i = 0; i < arr.length; i++) {
            idx[arr[i]] = i;
        }

        int ans = Integer.MAX_VALUE;

        for (int i = 0; i < n; i++) {
            int mx = 0;
            for (int j = 0; j < m; j++) {
                mx = Math.max(mx, idx[mat[i][j]]);
            }
            ans = Math.min(ans, mx);
        }

        for (int i = 0; i < m; i++) {
            int mx = 0;
            for (int j = 0; j < n; j++) {
                mx = Math.max(mx, idx[mat[j][i]]);
            }
            ans = Math.min(ans, mx);
        }

        return ans;
    }
}
