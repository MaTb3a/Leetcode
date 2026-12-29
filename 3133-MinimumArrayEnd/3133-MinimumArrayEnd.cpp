// Last updated: 12/29/2026, 7:41:24 PM
class Solution {
public:
    long long minEnd(int n, int x) {
   
        long long ans = x,steps = n-1; // 101
        int idx = 0;
        while(steps){
            if( !(x & (1LL<<idx)) ){
                ans|= (steps&1LL) << idx;
                steps/=2;
            }
            idx++;
        }
       return ans;
    }
};