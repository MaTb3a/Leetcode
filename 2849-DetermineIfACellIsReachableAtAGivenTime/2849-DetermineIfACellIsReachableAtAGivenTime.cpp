// Last updated: 12/29/2026, 7:46:19 PM
class Solution {
public:
    bool isReachableAtTime(int sx, int sy, int fx, int fy, int t) {

        int x = abs(sx-fx);
        int y = abs(sy -fy);
        if(!max(x,y))
            return t == 1 ? 0 : 1;
        return t >= max(x,y) ;
        
        // 7 - 2 = 5
        // 7 - 4 = 3


        // 3 - 7 = 4
        // 1 - 3 = 2
    }
};