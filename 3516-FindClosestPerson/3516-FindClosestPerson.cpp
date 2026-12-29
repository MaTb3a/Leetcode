// Last updated: 12/29/2026, 7:33:07 PM
class Solution {
public:
    int findClosest(int x, int y, int z) {
         int a = abs(x - z), b = abs(y - z);
        if (a < b) {
            return 1;
        } else if (a > b) {
            return 2;
        } else {
            return 0;
        }
    }
};