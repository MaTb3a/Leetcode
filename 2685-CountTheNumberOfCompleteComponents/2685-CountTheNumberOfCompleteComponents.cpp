// Last updated: 12/29/2026, 7:48:26 PM
class Solution {
public:
    vector<bool>vis;
    vector<int>v;
    void dfs(int u,vector<vector<int>>&g){
        vis[u] = true;
        v.push_back(u);
        for(int ch : g[u])
            if(!vis[ch])
                dfs(ch,g);
    }
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vis = vector<bool>(n,false);
        int cnt = 0;
        vector<vector<int>>g(n);
        for(auto it : edges){
            g[it[0]].push_back(it[1]);
            g[it[1]].push_back(it[0]);
        }
        for(int i = 0 ; i < n;i++){
            if(!vis[i]){
               
                bool ok = true;
                dfs(i,g);
                for(auto it : v)
                    if(g[it].size() != v.size()-1)ok = false;
                v.clear();
                 cnt+=ok;
            }
        }
        return cnt;
    }
};