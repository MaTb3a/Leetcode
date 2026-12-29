// Last updated: 12/29/2026, 8:12:56 PM
class Solution {
public:
    unordered_map<int,vector<int>>g;
    vector<int>v;
    void dfs(int u,int par){
        v.push_back(u);
        for(auto ch : g[u])
            if(ch!=par)
                dfs(ch,u);
    }
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {

        for(auto t : adjacentPairs)
            g[t[0]].push_back(t[1]),g[t[1]].push_back(t[0]);
        
        int start = 1e5+3;
        for(auto t : g)if(t.second.size()==1)start = t.first;
        dfs(start,-1);
        return v;

        
    }
};