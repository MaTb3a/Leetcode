// Last updated: 12/29/2026, 8:19:05 PM
class Solution {
    public int numOfSubarrays(int[] arr) {
        int ev = 1, odd = 0, sum = 0;
        for (int x : arr) {
            sum += x;
            if ((sum & 1) == 1) {
                odd++;
            } else {
                ev++;
            }
        }
        return (int)((1L * odd * ev) % 1000000007);
    }
}