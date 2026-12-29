// Last updated: 12/29/2026, 8:12:23 PM
class Solution {
public:
    int solve(string &s,bool start){
        int cnt = 0;
        for(char ch : s){
            cnt+=(ch-'0' != start);
            start = !start;
        }
        return cnt;
    }
    int minOperations(string s) {
        return min(solve(s,0),solve(s,1));
    }
};