// Last updated: 12/29/2026, 8:13:13 PM
class Solution {
public:
    vector<int>par;
    inline int find(int a){
        return a == par[a] ? a : par[a] = find(par[a]);
    }
    void join(int a,int b){
        a = find(a); b = find(b);
        if(a != b)
            par[a] = b;
    }

    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n = source.size();
        par = vector<int>(n);
        iota(par.begin(),par.end(),0);
        for(auto it : allowedSwaps)join(it[1],it[0]);
        
        unordered_map<int,unordered_map<int,int>>mp;
        for(int i = 0 ; i < n ;i++)
            mp[find(i)][source[i]]++;
        
        int ans=0;
        for(auto i = 0 ; i < n; i++)
             ans += mp[find(i)][target[i]]-- <= 0;
        return ans;


    }
};