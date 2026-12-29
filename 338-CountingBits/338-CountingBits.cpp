// Last updated: 12/29/2026, 8:52:50 PM
class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>v(n+1);
        for(int i = 0 ; i <=n;i++){
            int x = i ,cnt = 0;
            while(x)cnt+=(x&1),x>>=1;
            v[i]=cnt;
        }
        return v;
    }
};