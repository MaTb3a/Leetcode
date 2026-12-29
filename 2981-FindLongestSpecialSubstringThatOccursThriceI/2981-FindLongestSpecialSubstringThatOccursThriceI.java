// Last updated: 12/29/2026, 7:43:44 PM
class Solution {
    private boolean ok(String s, int md) {
        int[] vis = new int[26]; 
        int l = 0;

        for (int r = 0; r < s.length(); r++) {
            if (s.charAt(r) != s.charAt(l)) {
                l = r; 
            }
            if (r - l + 1 >= md) {
                vis[s.charAt(r) - 'a']++;
            }
            if (vis[s.charAt(r) - 'a'] > 2) {
                return true;
            }
        }

        return false;
    }

    public int maximumLength(String s) {
        int st = 1, ed = s.length();
        int cur = -1;

        while (st <= ed) {
            int md = (st + ed) / 2;
            if (ok(s, md)) {
                cur = md;
                st = md + 1;
            } else {
                ed = md - 1;
            }
        }

        return cur;
    }
}
