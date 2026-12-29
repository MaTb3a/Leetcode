// Last updated: 12/29/2026, 8:02:05 PM
import java.lang.Math;

class Solution {
    public int numberOfArrays(int[] differences, int lower, int upper) {
        long l = 0;
        long r = 0;
        long cur = 0;

        for (int d : differences) {
            cur += d;
            l = Math.min(l, cur);
            r = Math.max(r, cur);

            if (r - l > (long)upper - lower) {
                return 0;
            }
        }

        long result = ((long)upper - lower) - (r - l) + 1;
        return (int)result;
    }
}