// Last updated: 12/29/2026, 8:47:04 PM
class Solution {
public:
    vector<vector<int>>g;
    vector<int>vis;
    void dfs(int u){
        vis[u]=1;
        for(int ch : g[u])
            if(!vis[ch])dfs(ch);
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n= isConnected.size();
        g = vector<vector<int>>(n);
        vis = vector<int>(n);

       for(int i = 0 ; i < n ;i++)
           for(int j = 0 ; j < isConnected[i].size();j++)
               if(isConnected[i][j])
                    g[i].push_back(j);
            
        int cnt = 0;
        for(int i = 0 ; i < n; i++)
            if(!vis[i])cnt++,dfs(i);
        return cnt;

    }
};