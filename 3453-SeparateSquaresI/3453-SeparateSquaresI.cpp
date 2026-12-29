// Last updated: 12/29/2026, 7:34:29 PM
class Solution {
public:
   
    double separateSquares(vector<vector<int>>& squares) {
        double st = 0,ed = 1e9,cur = -1;
        while(fabs(ed-st) > 0.00001){
            double md = (ed+st)/2;
            double area1 = 0, area2 = 0;
            for(vector<int> &sq : squares){
                if(sq[1]+sq[2] <= md){
                    area1+=1LL*sq[2]*sq[2];
                }
                else if(sq[1] >= md){
                    area2 += 1LL*sq[2]*sq[2];
                }
                else{
                    area1+=1LL*sq[2]*(md - sq[1]);
                    area2+=1LL*sq[2]*(sq[2]+sq[1] - md);
                }
            }
            if(area1 < area2)
                st = md;
            
            else {
                ed = md;
                cur = md;
            }
        }
        return cur;
    }
};