// Last updated: 12/29/2026, 8:45:07 PM
class Solution {
public:
    int minSteps(int n) {
        int ans = 0;
        for(int i = 2 ; i * i <= n ;i++)
            while(n%i==0)ans+=i,n/=i;
        if(n!=1)ans+=n;
        return ans;
        // AAAA
    }
    
};