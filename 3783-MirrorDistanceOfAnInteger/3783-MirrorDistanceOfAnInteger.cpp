// Last updated: 12/29/2026, 7:28:35 PM
class Solution {
public:
    int rev(int x){
        int y = 0;
        while(x){
            y = y*10 + x%10;
            x/=10;
        }
        return y;
    }
    int mirrorDistance(int n) {
        return abs(n - rev(n));
    }
};