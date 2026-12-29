// Last updated: 12/29/2026, 8:15:37 PM
class Solution {
public:
    int minimumDeletions(string s) {
    
        int n = s.size();
        vector<int>a(n+1),b(n+1);
        for(int i = 0 ; i < n ;i++){
            a[i+1]+=s[i]=='a';
            b[i+1]+=s[i]=='b';

        }
        for(int i = 1 ;i <= n ;i++){
            a[i]+=a[i-1];
            b[i]+=b[i-1];
        }
        int ans = n;
        
        for(int i = 1 ; i <= n ;i++){
            ans=min(ans,a[n]-a[i]+b[i-1]);
        }
        return ans;
    }
};