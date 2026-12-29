// Last updated: 12/29/2026, 8:14:16 PM
class Solution {
public:
    int numberOfMatches(int n) {
        int ans = 0;
        while(n>1){
            if(!(n&1))ans+=n/2,n/=2;
            else ans+=(n-1)/2, n = ((n-1)/2+1);
        }
        return ans;
    }
};