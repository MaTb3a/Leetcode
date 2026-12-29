// Last updated: 12/29/2026, 7:58:54 PM
class Solution {
public:
    int maximumBags(vector<int>& c, vector<int>& rocks, int b) {
        int n = rocks.size(),i=0;
        vector<int>v(n);
        for(int i = 0 ; i < n ;i++)v[i] = c[i] - rocks[i];
        sort(v.begin(),v.end());
        while(b > 0 and i < c.size())
            b -= v[i], i++;
        
        return b<0 ? i-1 : i;
    }
};