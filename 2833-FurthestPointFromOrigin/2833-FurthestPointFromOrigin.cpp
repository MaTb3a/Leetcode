// Last updated: 12/29/2026, 7:46:31 PM
class Solution {
public:
    int solve(string &s,char d){
        int mx = 0,p = 0;
        for(char c : s){
            if(c == '_'){
                if(d == 'L')p--;
                else p++;
            }
            else {
                if(c == 'L')p--;
                else p++;
            }
        }
       
        return abs(p);
    }
    int furthestDistanceFromOrigin(string moves) {
        return max(solve(moves,'R'),solve(moves,'L'));
    }
};