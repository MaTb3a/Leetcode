// Last updated: 12/29/2026, 8:27:56 PM
class Solution {
public:
   
    bool checkStraightLine(vector<vector<int>>& v) {
        int dx =  v[1][0] - v[0][0];
        int dy =  v[1][1] - v[0][1];
         
        for(int i = 2 ; i < v.size();i++){
            int dx2 = v[i][0] - v[0][0];
            int dy2 = v[i][1] - v[0][1];
            if(dx*dy2 != dy * dx2)return false;
        }
        return true;
    }
};