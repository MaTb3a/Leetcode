// Last updated: 12/29/2026, 8:37:02 PM
class Solution {
public:
    vector<vector<int>>g;
    vector<int>vis;
    bool k;
    void dfs(int u,int color){
        vis[u]=color;
        for(auto ch : g[u]){
            if(vis[ch]!=-1 && vis[ch]==color)k &=false;
            if(vis[ch]==-1) dfs(ch,!color); 
        }
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        g = vector<vector<int>>(n+1);
        vis = vector<int>(n+1,-1);
        k=true;
        for(auto t: dislikes)
            g[t[0]].push_back(t[1]), g[t[1]].push_back(t[0]);
       
        for(int i = 1 ; i <= n ;i++)
            if(vis[i]==-1)dfs(i,1);
    
        return k;
    }
};